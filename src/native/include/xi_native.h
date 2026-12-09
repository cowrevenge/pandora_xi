/* src/native/include/xi_native.h - what a native typed-C unit is allowed to include.
 *
 * A native unit has NO Guest*, no rd32/wr32, no sp0 slots, no g->: those are the things the board
 * counts (tools/build.py classify()). This header is the only bridge to the original binary that a
 * native unit may use, and each bridge is a pointer-width hazard by construction, so each one is
 * named here and listed in types/HAZARDS.csv when a unit uses it.
 *
 * WHY THE BASE EXISTS. The 64-bit harness (and any 64-bit host) keeps guest memory in a reserved
 * 4 GB window and sets rt_guest_base - see vendor runtime/portable/gwin.c, which is a fork of
 * xi-on-anything, whose docs/layout.md documents the same design. So a guest address is an OFFSET
 * into that window, not a host pointer, and dereferencing one raw is exactly the "why=fault,
 * clean=0" we measured. On the 32-bit target the window collapses (GUEST_BASE 0, RD 0) and the
 * base is 0.
 *
 * The rule that keeps native units free of plumbing: base the address ONCE, at the boundary where
 * a guest address enters the native world (a global, or the this pointer built by the shim). From
 * then on it is an ordinary C pointer and `self->field` needs no macro at all. Adding the base at
 * every deref would be COW_IMG wearing a different hat - which is what we are removing.
 */
#ifndef PANDORA_XI_NATIVE_H
#define PANDORA_XI_NATIVE_H

#include <stdint.h>
#include <stddef.h>
#include <string.h>

typedef uint32_t xi_u32;
typedef uint16_t xi_u16;
typedef uint8_t xi_u8;

/* The window base. The harness declares and sets it when guest memory is mapped into a window
   (RT_GUEST_WINDOW is what the vendor's 64-bit build defines); otherwise guest addresses ARE host
   addresses and the base is zero. */
#if defined(RT_GUEST_WINDOW)
extern unsigned char *rt_guest_base;
#define XI_BASE ((uintptr_t)(rt_guest_base))
#else
#define XI_BASE ((uintptr_t)0)
#endif

/* A guest address becoming a usable pointer. USE THIS AT THE BOUNDARY ONLY, and let the rewriter
   log it to types/HAZARDS.csv: it turns a 32-bit value into a pointer, which is the pointer-width
   hazard the x64 gate exists to keep out of everything else. */
#define XI_PTR(type, guest_addr) ((type)(XI_BASE + (uintptr_t)(uint32_t)(guest_addr)))
#define XI_CAST(type, guest_addr) XI_PTR(type, guest_addr)
#define XI_GLOBAL(type, guest_addr) \
    (*(volatile type *)(XI_BASE + (uintptr_t)(uint32_t)(guest_addr)))

#endif /* PANDORA_XI_NATIVE_H */
