/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025d240 */
#define XI_TYPED
#include "FontGlyphCache_create_1025d240.h"
#include "Allocator_Generic_10311bfb.h"

/* not converted yet: FontGlyphCache_Construct */
#ifdef XI_JUDGE32
#include "FontGlyphCache_Construct_1025cb10.h"
#ifdef XI_STACK
#define FontGlyphCache_Construct(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(FontGlyphCache_Construct)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define FontGlyphCache_Construct(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(FontGlyphCache_Construct)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t FontGlyphCache_Construct(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FontGlyphCache_Construct(sp, ...) (FontGlyphCache_Construct)(__VA_ARGS__)
#endif
uint32_t FontGlyphCache_create(void *self, uint32_t arg1, uint32_t arg2, struct o_10002480_v54 *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        reg_edx = in_edx;
        t1 = (XI_AT(-8) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, &reg_ecx, &reg_edx));
    }
    if (t1 == 0)
    {
        goto L_1025d265;
    }
    eax = t1;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((uint32_t)FontGlyphCache_Construct(-16, 0x0u, eax, arg1, arg2, (uintptr_t)arg3, in_df, reg_ebp, reg_ebx, reg_edi, arg2, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    return t2;
L_1025d265:;
    return 0u;
}

#undef FontGlyphCache_Construct

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a10) FontGlyphCache_create((void *)(uintptr_t)(a0), (a1), (a2), (struct o_10002480_v54 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11)))
