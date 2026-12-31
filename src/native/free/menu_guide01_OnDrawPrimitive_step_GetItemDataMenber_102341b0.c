/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102341b0 */
#define XI_TYPED
#include "menu_guide01_OnDrawPrimitive_step_GetItemDataMenber_102341b0.h"
#include "KaListBox_fn_10233f70_10233f70.h"
#include "mojishadow_10129f00.h"

/* not converted yet: CTkItemData_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#ifdef XI_STACK
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkItemData_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_GetItemDataMenber(sp, ...) (CTkItemData_GetItemDataMenber)(__VA_ARGS__)
#endif
/* not converted yet: KaListBox_GetXY */
#ifdef XI_JUDGE32
#include "KaListBox_GetXY_10221be0.h"
#ifdef XI_STACK
#define KaListBox_GetXY(sp, a0, a1, a2, a4) (KaListBox_GetXY)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define KaListBox_GetXY(sp, a0, a1, a2, a4) (KaListBox_GetXY)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaListBox_GetXY(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define KaListBox_GetXY(sp, ...) (KaListBox_GetXY)(__VA_ARGS__)
#endif
void menu_guide01_OnDrawPrimitive_step_GetItemDataMenber(struct o_102341b0_0 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uint32_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_1022f3d0_v71 *ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1020ffd0_v328 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_c = in_esi;
    l_10 = in_edi;
    if (g_10668ed4 != 0)
    {
        ecx = g_10668ed4;
        t1 = ((uint32_t)in_eax & 0xffffff00u) | self->f_64;
        l_14 = t1;
        *out_edx = in_edx;
        t2 = KaListBox_fn_10233f70((struct o_10233f70_0 *)ecx, t1);
        t3 = (*out_edx);
        if (t2 != 0)
        {
            eax = t2;
            edx = t3;
            l_14 = eax;
            t4 = ((struct o_1020ffd0_v328 *)CTkItemData_GetItemDataMenber(-24, 0x0u, (uintptr_t)g_10621808, eax, eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            if (t4 != 0)
            {
                esi = (uintptr_t)t4;
                if (((struct o_1020ffd0_v328 *)esi)->f_14c8 != 0)
                {
                    eax = ((struct o_1020ffd0_v328 *)esi)->f_14c8;
                    l_14 = (uintptr_t)(&l_8);
                    l_18 = (uintptr_t)(&l_4);
                    (KaListBox_GetXY(-28, (uintptr_t)self, (uintptr_t)(&l_4), (uintptr_t)(&l_8), out_edx), 0u);
                    l_14 = 0x80808080u;
                    l_18 = 0u;
                    t5 = ((struct o_1020ffd0_v328 *)esi)->f_14c8;
                    l_1c = t5;
                    t6 = (uint32_t)l_8 + 0xau;
                    l_20 = t6;
                    t7 = (uint32_t)l_4 + 0x3cu;
                    l_24 = t7;
                    ((XI_AT(-40) mojishadow(t7, t6, t5, 0u, 0x80808080u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                }
            }
        }
    }
    return;
}

#undef CTkItemData_GetItemDataMenber
#undef KaListBox_GetXY
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_guide01_OnDrawPrimitive_step_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) menu_guide01_OnDrawPrimitive_step_GetItemDataMenber((struct o_102341b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
