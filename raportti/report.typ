#show heading.where(level: 1): set heading(numbering: none)
#show heading.where(level: 1): set text(size: 2em) 
#show heading.where(level: 2): set text(size: 1.5em) 
#set heading(numbering: (first, ..nums) => numbering("1.", ..nums))

#set page("a4", margin: auto)
#[
  #set page(margin: (x: 1.5cm))

#set page(footer: context {
  if counter(page).get().first() == 1 {
    align(right)[Report written by: Remi Nieminen 021545298\ Code in collaboration with: Oskari peltola xxxxxxxxx\ 18.12.2026]
  }
})

#set page(header: context {
  if counter(page).get().first() == 1 {
    align(left)[FYS2085 Scientific computing II (2026)]
  }
})

#set page(footer-descent: -1em)

#set align(center + horizon)
= Planetary motion simulator
]

#pagebreak()

== Introduction:

== Methods:

== Implementation of the methods:

== Results:

== Conclusions:

== Disclosure of AI use: