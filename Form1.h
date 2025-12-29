#pragma once
#include "MyLib.h"
#include <vector>
#include <string>

namespace CppCLRWinFormsProject {
	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();

			grupe = new std::vector<Studentas>();
			strategija = 1;
		}

	protected:
		
		~Form1()
		{
			if (grupe)
			{
				delete grupe;
				grupe = nullptr;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:
	private: System::Windows::Forms::ToolStripMenuItem^ openToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ savevargsiukaiToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ savekitekiaiToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ exitToolStripMenuItem;
	private: System::Windows::Forms::RichTextBox^ richTextBox1;
	private: System::Windows::Forms::ToolStripMenuItem^ exitToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ strategy1ToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ strategy2ToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ strategy3ToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ helpToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ aboutToolStripMenuItem;

	private:
		std::vector<Studentas>* grupe = nullptr;
		int strategija = 1;


		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		
		void InitializeComponent(void)
		{
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->openToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->savevargsiukaiToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->savekitekiaiToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->exitToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->exitToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->strategy1ToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->strategy2ToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->strategy3ToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->helpToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->aboutToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
			this->openToolStripMenuItem,
			this->exitToolStripMenuItem1, this->helpToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(711, 28);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			 
			this->openToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
			this->savevargsiukaiToolStripMenuItem,
			this->savekitekiaiToolStripMenuItem, this->exitToolStripMenuItem
			});
			this->openToolStripMenuItem->Name = L"openToolStripMenuItem";
			this->openToolStripMenuItem->Size = System::Drawing::Size(59, 24);
			this->openToolStripMenuItem->Text = L"Open";
			this->openToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::openToolStripMenuItem_DoubleClick);
			
			this->savevargsiukaiToolStripMenuItem->Name = L"savevargsiukaiToolStripMenuItem";
			this->savevargsiukaiToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->savevargsiukaiToolStripMenuItem->Text = L"Save \"vargsiukai\"";
			this->savevargsiukaiToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::savevargsiukaiToolStripMenuItem_Click);
			
			this->savekitekiaiToolStripMenuItem->Name = L"savekitekiaiToolStripMenuItem";
			this->savekitekiaiToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->savekitekiaiToolStripMenuItem->Text = L"Save \"kitekiai\"";
			this->savekitekiaiToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::savekitekiaiToolStripMenuItem_Click);
			this->savekitekiaiToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::savekitekiaiToolStripMenuItem_Click);

			 
			this->exitToolStripMenuItem->Name = L"exitToolStripMenuItem";
			this->exitToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->exitToolStripMenuItem->Text = L"Exit";
			this->exitToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::exitToolStripMenuItem_DoubleClick);
			
			this->exitToolStripMenuItem1->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
			this->strategy1ToolStripMenuItem,
		    this->strategy2ToolStripMenuItem, this->strategy3ToolStripMenuItem
			});
			this->exitToolStripMenuItem1->Name = L"exitToolStripMenuItem1";
			this->exitToolStripMenuItem1->Size = System::Drawing::Size(76, 24);
			this->exitToolStripMenuItem1->Text = L"Settings";
			 
			this->strategy1ToolStripMenuItem->Name = L"strategy1ToolStripMenuItem";
			this->strategy1ToolStripMenuItem->Size = System::Drawing::Size(159, 26);
			this->strategy1ToolStripMenuItem->Text = L"Strategy 1";
			this->strategy1ToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::strategy1ToolStripMenuItem_Click);

			 
			this->strategy2ToolStripMenuItem->Name = L"strategy2ToolStripMenuItem";
			this->strategy2ToolStripMenuItem->Size = System::Drawing::Size(159, 26);
			this->strategy2ToolStripMenuItem->Text = L"Strategy 2";
			this->strategy2ToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::strategy2ToolStripMenuItem_Click);

			 
			this->strategy3ToolStripMenuItem->Name = L"strategy3ToolStripMenuItem";
			this->strategy3ToolStripMenuItem->Size = System::Drawing::Size(159, 26);
			this->strategy3ToolStripMenuItem->Text = L"Strategy 3";
			this->strategy3ToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::strategy3ToolStripMenuItem_Click);

			
			this->helpToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->aboutToolStripMenuItem });
			this->helpToolStripMenuItem->Name = L"helpToolStripMenuItem";
			this->helpToolStripMenuItem->Size = System::Drawing::Size(55, 24);
			this->helpToolStripMenuItem->Text = L"Help";

			this->aboutToolStripMenuItem->Name = L"aboutToolStripMenuItem";
			this->aboutToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->aboutToolStripMenuItem->Text = L"About";
			this->aboutToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::aboutToolStripMenuItem_DoubleClick);

			this->richTextBox1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->richTextBox1->Location = System::Drawing::Point(0, 28);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->ReadOnly = true;
			this->richTextBox1->Size = System::Drawing::Size(711, 309);
			this->richTextBox1->TabIndex = 1;
			this->richTextBox1->Text = L"";

			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(711, 337);
			this->Controls->Add(this->richTextBox1);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"Form1";
			this->Text = L"Form1";
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		private: System::Void savevargsiukaiToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (grupe == nullptr || grupe->empty()) {
				MessageBox::Show("Pirma atidarykite faila per Open.", "Info",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
				return;
			}

			SaveFileDialog^ sfd = gcnew SaveFileDialog();
			sfd->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
			sfd->Title = "Save vargsiukai";
			sfd->FileName = "vargsiukai.txt";

			if (sfd->ShowDialog() != System::Windows::Forms::DialogResult::OK)
				return;

			IntPtr ptr = System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(sfd->FileName);
			const char* outPath = static_cast<const char*>(ptr.ToPointer());

			try {
				std::vector<Studentas> vargsiukai, kietiakiai;
				auto temp = *grupe;
				rikiuotiStudentus(temp);

				if (strategija == 1) {
					padalintiStudentus1(temp, vargsiukai, kietiakiai);
				}
				else if (strategija == 2) {
					padalintiStudentus2(temp, vargsiukai);
					kietiakiai = std::move(temp);
				}
				else { 
					padalintiStudentus3(temp, vargsiukai);
					kietiakiai = std::move(temp);
				}

				int numHomeworks = vargsiukai.empty() ? 0 : (int)vargsiukai[0].getPaz().size();
				irasytiStudentusIFaila(vargsiukai, outPath, numHomeworks);

				MessageBox::Show("Issaugota sekminagi", "OK",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (const std::exception& ex) {
				MessageBox::Show(gcnew System::String(ex.what()), "Klaida",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}

			System::Runtime::InteropServices::Marshal::FreeHGlobal(ptr);
		}


	private: System::Void savekitekiaiToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (grupe == nullptr || grupe->empty()) {
			MessageBox::Show("Pirma atidarykite faila per File -> Open.", "Info",
				MessageBoxButtons::OK, MessageBoxIcon::Information);
			return;
		}

		SaveFileDialog^ sfd = gcnew SaveFileDialog();
		sfd->Filter = "Text files (.txt)|*.txt|All files (*.*)|*.*";
		sfd->Title = "Save kietiakiai";
		sfd->FileName = "kietiakiai.txt";

		if (sfd->ShowDialog() != System::Windows::Forms::DialogResult::OK)
			return;

		IntPtr ptr = System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(sfd->FileName);
		const char* outPath = static_cast<const char*>(ptr.ToPointer());

		try {
			std::vector<Studentas> vargsiukai, kietiakiai;
			auto temp = *grupe;
			rikiuotiStudentus(temp);

			if (strategija == 1) {
				padalintiStudentus1(temp, vargsiukai, kietiakiai);
			}
			else if (strategija == 2) {
				padalintiStudentus2(temp, vargsiukai);
				kietiakiai = std::move(temp);
			}
			else { 
				padalintiStudentus3(temp, vargsiukai);
				kietiakiai = std::move(temp);
			}

			int numHomeworks = kietiakiai.empty() ? 0 : (int)kietiakiai[0].getPaz().size();
			irasytiStudentusIFaila(kietiakiai, outPath, numHomeworks);

			MessageBox::Show("Issaugota sekmingai", "OK",
				MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
		catch (const std::exception& ex) {
			MessageBox::Show(gcnew System::String(ex.what()), "Klaida",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}

		System::Runtime::InteropServices::Marshal::FreeHGlobal(ptr);
	}

private: System::Void openToolStripMenuItem_DoubleClick(System::Object^ sender, System::EventArgs^ e)
{
	OpenFileDialog^ ofd = gcnew OpenFileDialog();
	ofd->Filter = "Text files (.txt)|*.txt|All files (*.*)|*.*";
	ofd->Title = "Open students file";

	if (ofd->ShowDialog() != System::Windows::Forms::DialogResult::OK) return;

	IntPtr ptr = System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(ofd->FileName);
	const char* path = static_cast<const char*>(ptr.ToPointer());

	try {
		*grupe = nuskaitytiStudentusIsFailo(path);
		rikiuotiStudentus(*grupe);

		richTextBox1->Text = gcnew System::String(lenteleToString(*grupe, true).c_str());
	}
	catch (const std::exception& ex) {
		MessageBox::Show(gcnew System::String(ex.what()), "Klaida",
			MessageBoxButtons::OK, MessageBoxIcon::Error);
	}

	System::Runtime::InteropServices::Marshal::FreeHGlobal(ptr);
}

private: System::Void exitToolStripMenuItem_DoubleClick(System::Object^ sender, System::EventArgs^ e) 
{
	this->Close();
}
private: System::Void aboutToolStripMenuItem_DoubleClick(System::Object^ sender, System::EventArgs^ e) 
{
	MessageBox::Show("Autorius: Karina Chudobkina\nVVK 2025",
		"About", MessageBoxButtons::OK, MessageBoxIcon::Information);
}
	   private: System::Void strategy1ToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		   strategija = 1;
		   strategy1ToolStripMenuItem->Checked = true;
		   strategy2ToolStripMenuItem->Checked = false;
		   strategy3ToolStripMenuItem->Checked = false;
	   }
private: System::Void strategy2ToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	strategija = 2;
	strategy1ToolStripMenuItem->Checked = false;
	strategy2ToolStripMenuItem->Checked = true;
	strategy3ToolStripMenuItem->Checked = false;
}
private: System::Void strategy3ToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	strategija = 3;
	strategy1ToolStripMenuItem->Checked = false;
	strategy2ToolStripMenuItem->Checked = false;
	strategy3ToolStripMenuItem->Checked = true;
}

};
}
