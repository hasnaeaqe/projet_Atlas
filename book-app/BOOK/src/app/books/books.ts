import { Component } from '@angular/core';

@Component({
  selector: 'app-books',
  templateUrl: './books.html',
  styleUrls: ['./books.css']
})
export class BooksComponent {

  books = [
    { name: 'Angular Basics', publishingYear: 2019 },
    { name: 'Modern TypeScript', publishingYear: 2021 },
    { name: 'Web Development Guide', publishingYear: 2023 }
  ];

}