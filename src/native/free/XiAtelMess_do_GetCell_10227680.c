/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227680 */
#define XI_TYPED
#include "XiAtelMess_do_GetCell_10227680.h"
#include "XiString_Assign_cstr_wrapper_10258b80.h"
#include "forward_to_XiString_Assign_cstr_stub_10258810.h"
#include "forward_to_XiString_Assign_cstr_stub_a_10258990.h"
#include "forward_to_XiString_Assign_cstr_stub_c_10258cc0.h"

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
uintptr_t XiAtelMess_do_GetCell(struct o_1007bb90_v29 *self, void *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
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
    uintptr_t t14;
    uintptr_t t15;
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
        edx = (in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_102276a4;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = (in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (eax == 2u)
    {
        goto L_1022769d;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_102276a7;
    }
L_1022769d:;
    eax = 1u;
L_102276ad:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102276b4;
        case 1:
            goto L_102276d0;
        case 2:
            goto L_102276ec;
        case 3:
            goto L_10227708;
        default:
            XI_TRAP(0x2276adu, "switch");
    }
    return eax;
L_102276a4:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_102276a7:;
    if (!cf && !zf)
    {
        goto L_1022772d;
    }
    goto L_102276ad;
L_102276b4:;
    *out_edx = edx;
    t13 = DmsgText_GetCell(-16, 0x0u, (uintptr_t)self, arg2, 0u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t14 = (*out_edx);
    *out_edx = t14;
    ((XI_AT(-12) forward_to_XiString_Assign_cstr_stub_c((struct o_101a2660_0 *)arg1, eax, edx)), 0u);
    t15 = (*out_edx);
    *out_edx = t15;
    return eax;
L_102276d0:;
    *out_edx = edx;
    t10 = DmsgText_GetCell(-16, 0x0u, (uintptr_t)self, arg2, 1u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t11 = (*out_edx);
    *out_edx = t11;
    ((XI_AT(-12) forward_to_XiString_Assign_cstr_stub_a(eax, &pnx_callee_ecx, out_edx)), 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    return eax;
L_102276ec:;
    *out_edx = arg2;
    t7 = DmsgText_GetCell(-16, 0x0u, (uintptr_t)self, arg2, 2u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    *out_edx = t8;
    ((XI_AT(-12) forward_to_XiString_Assign_cstr_stub((struct o_101a2660_0 *)arg1, eax, edx)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return eax;
L_10227708:;
    *out_edx = edx;
    t2 = DmsgText_GetCell(-20, 0x0u, (uintptr_t)self, arg2, 4u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = DmsgText_GetCell(-24, 0x0u, (uintptr_t)self, arg2, 3u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edx = t5;
    ((XI_AT(-20) XiString_Assign_cstr_wrapper((struct o_10258b80_0 *)arg1, t4, t2, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    edx = t6;
L_1022772d:;
    *out_edx = edx;
    return eax;
}

#undef DmsgText_GetCell

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_do_GetCell(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) XiAtelMess_do_GetCell((struct o_1007bb90_v29 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
