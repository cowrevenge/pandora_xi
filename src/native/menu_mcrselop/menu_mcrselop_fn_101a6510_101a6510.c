/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6510 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_mcrselop_fn_101a6510_101a6510.h"
#include "CTkMenuCtrlData_set_frame_title_1011ae30.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void menu_mcrselop_fn_101a6510(struct o_101a6510_0 *self, uintptr_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_101a6510_v11 *t5;
    uint32_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uint32_t)arg1 + (self->a_0[0].f_6c_1 * 0x14u);
    *out_eax = self->a_0[0].f_6c_1 * 5u;
    *out_edx = in_edx;
    t2 = self->a_0[0].f_6c_1;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (TextInputFiles_GetEntryPtr((struct o_101a29f0_0 *)(*(struct o_n22350 **)((unsigned char *)self + XI_BY(0x14, 0x28))), t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edi = t1;
    *out_edx = t4;
    t5 = *(struct o_101a6510_v11 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t6 = (uint32_t)(XI_AT(-20) CTkMenuCtrlData_set_frame_title((void *)t5, t3, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, out_edx));
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    *out_ecx = (uintptr_t)t7;
    *out_edx = t8;
    t9 = StringPageDestroyAll(((void *)(*out_ecx)), 0x6du, (*out_edx), 0xau, 0x6du, &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_ebx = (uintptr_t)(&self->a_0[0].f_28_4);
    *out_edx = t11;
    {
        l_10 = (uint32_t)((uint32_t)t1 + 1u);
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t12 = ((uint32_t)fn_10312031(-28, 0x0u, (*out_ecx), (uintptr_t)(&self->a_0[0].f_28_4), t9, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->a_0[0].f_28_4), t9));
    }
    t13 = (uint32_t)(*out_edx);
    *out_edi = (uint32_t)t1 + 1u;
    (XI_AT(-20) NetCellFont_AddEntry((void *)(*(struct o_101a6510_v11 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (uintptr_t)(&self->a_0[0].f_28_4), 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, out_edx));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}

#undef fn_10312031
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mcrselop_fn_101a6510(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) menu_mcrselop_fn_101a6510((struct o_101a6510_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
