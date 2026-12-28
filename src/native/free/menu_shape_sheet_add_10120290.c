/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120290 */
#define XI_TYPED
#include "menu_shape_sheet_add_10120290.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_fn_10126480_10126480.h"

/* not converted yet: menu_shape_sheet_add_step_ClearWords */
#ifdef XI_JUDGE32
#include "menu_shape_sheet_add_step_ClearWords_1011dfc0.h"
#define menu_shape_sheet_add_step_ClearWords(a0, a1, a2, a3, a4) (menu_shape_sheet_add_step_ClearWords)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void menu_shape_sheet_add_step_ClearWords(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: menu_shape_sheet_create */
#ifdef XI_JUDGE32
#include "menu_shape_sheet_create_1011e0b0.h"
#ifdef XI_STACK
#define menu_shape_sheet_create(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(menu_shape_sheet_create)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define menu_shape_sheet_create(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(menu_shape_sheet_create)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t menu_shape_sheet_create(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_shape_sheet_create(sp, ...) (menu_shape_sheet_create)(__VA_ARGS__)
#endif
void menu_shape_sheet_add(struct o_10120290_0 *self, uintptr_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10003710_v53 *eax;
    uint32_t edx;
    void *esi;
    struct o_10003710_v53 *t1;
    uint32_t t2;
    void *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = ((struct o_10003710_v53 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x40u), out_eax, &pnx_callee_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        *out_eax = (uintptr_t)eax;
        *out_edx = edx;
        t3 = (menu_shape_sheet_add_step_ClearWords((uintptr_t)eax, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), ((void *)(*out_eax)));
        t4 = (uint32_t)(*out_edx);
        if (t3 != 0)
        {
            edx = t4;
            esi = t3;
            *out_eax = arg1;
            *out_edx = edx;
            t5 = ((uint32_t)menu_shape_sheet_create(-16, 0x0u, (uintptr_t)esi, arg1, in_ebp, in_ebx, in_edi, edx, (uintptr_t)esi, in_ebp, in_ebx, in_edi, (uintptr_t)esi, arg1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t6 = (uint32_t)(*out_edx);
            ((XI_AT(-16) CTkMenuMng_fn_10126480((struct o_10126480_0 *)self, (uintptr_t)esi, out_edx)), 0u);
        }
    }
    return;
}

#undef menu_shape_sheet_add_step_ClearWords
#undef menu_shape_sheet_create

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_sheet_add(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) menu_shape_sheet_add((struct o_10120290_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
