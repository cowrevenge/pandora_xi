/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227590 */
#define XI_TYPED
#include "KaMenuBuff_do_GetCell_10227590.h"
#include "DmsgText_GetDwordCell_10257940.h"
#include "KaBuffData_do_Assign_cstr_102588c0.h"
#include "TargetMenuSubB_wraps_Assign_cstr_102586d0.h"
#include "XiString_Assign_cstr_wrapper_b_10258a80.h"
#include "forward_to_XiString_Assign_cstr_stub_b_10258c40.h"

/* not converted yet: DmsgText_GetCell */
#ifdef XI_JUDGE32
#include "DmsgText_GetCell_102578d0.h"
#ifdef XI_STACK
#define DmsgText_GetCell(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(DmsgText_GetCell)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define DmsgText_GetCell(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(DmsgText_GetCell)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t DmsgText_GetCell(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define DmsgText_GetCell(sp, ...) (DmsgText_GetCell)(__VA_ARGS__)
#endif
uintptr_t KaMenuBuff_do_GetCell(struct o_10227590_0 *self, struct o_10156e80_0 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax = 0u;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10227590_v42 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_102275b5;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (eax == 2u)
    {
        goto L_102275ae;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_102275b8;
    }
L_102275ae:;
    eax = 1u;
L_102275be:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102275c5;
        case 1:
            goto L_102275e2;
        case 2:
            goto L_10227603;
        case 3:
            goto L_1022762d;
        default:
            XI_TRAP(0x2275beu, "switch");
    }
    return eax;
L_102275b5:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_102275b8:;
    if (!cf && !zf)
    {
        goto L_1022765f;
    }
    goto L_102275be;
L_102275c5:;
    *out_edx = edx;
    t17 = DmsgText_GetCell(-20, 0x0u, (uintptr_t)self, arg2, 0u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t18 = (*out_edx);
    *out_edx = t18;
    (XI_AT(-16) forward_to_XiString_Assign_cstr_stub_b((struct o_101a2660_0 *)arg1, t17, (uintptr_t)arg1, edx, t17, &pnx_callee_ecx));
    t19 = (*out_edx);
    *out_edx = t19;
    return eax;
L_102275e2:;
    *out_edx = edx;
    t14 = ((struct o_10227590_v42 *)DmsgText_GetCell(-24, 0x0u, (uintptr_t)self, arg2, 0u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    t15 = (*out_edx);
    *out_edx = t15;
    ((XI_AT(-24) KaBuffData_do_Assign_cstr((struct o_102588c0_0 *)arg1, 2u, (struct o_1007b1c0_v283 *)t14, 0xffffffffu, edx, &pnx_callee_ecx, out_edx)), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    return eax;
L_10227603:;
    *out_edx = edx;
    t9 = DmsgText_GetCell(-20, 0x0u, (uintptr_t)self, arg2, 1u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = DmsgText_GetDwordCell((struct o_10257940_0 *)self, arg2, 0u, &pnx_callee_ecx, out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    ((XI_AT(-24) TargetMenuSubB_wraps_Assign_cstr((struct o_10111a60_v154 *)arg1, 3u, t11, t9, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t13 = (*out_edx);
    *out_edx = t13;
    return eax;
L_1022762d:;
    *out_edx = edx;
    t2 = DmsgText_GetCell(-20, 0x0u, (uintptr_t)self, arg2, 2u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = DmsgText_GetDwordCell((struct o_10257940_0 *)self, arg2, 1u, &pnx_callee_ecx, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = DmsgText_GetDwordCell((struct o_10257940_0 *)self, arg2, 0u, &pnx_callee_ecx, out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    ((XI_AT(-32) XiString_Assign_cstr_wrapper_b((struct o_10258a80_0 *)arg1, t4, t2, 2u, 0u, t6, out_edx)), 0u);
    t8 = (*out_edx);
    edx = t8;
L_1022765f:;
    *out_edx = edx;
    return eax;
}

#undef DmsgText_GetCell

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_do_GetCell(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) KaMenuBuff_do_GetCell((struct o_10227590_0 *)(uintptr_t)(a0), (struct o_10156e80_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
