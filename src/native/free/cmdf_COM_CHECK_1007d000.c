/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007d000 */
#define XI_TYPED
#include "cmdf_COM_CHECK_1007d000.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "SeekIdByString_1007a1c0.h"

void cmdf_COM_CHECK(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_10003710_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10003710_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    t2 = g_103551e0;
    {
        pnx_callee_eax = t2;
        t3 = ((struct o_10003710_t3 *)(XI_AT(-20) SeekIdByString(0u, (void *)t1, 0u, t1, 1u, 0u, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = (uintptr_t)t3;
    ecx = t4;
    edx = t5;
    if (eax != 0)
    {
        goto L_1007d035;
    }
    if (g_1057876c == 0)
    {
        goto L_1007d02e;
    }
    ecx = g_1057876c;
    t6 = ((struct o_10003710_t3 *)CKaTarget_GetTargetCharID(ecx, out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = (uintptr_t)t6;
    ecx = t7;
    edx = t8;
    if (eax != 0)
    {
        goto L_1007d035;
    }
L_1007d02e:;
    *out_edx = edx;
    {
        *out_eax = -param_3;
        return;
    }
L_1007d035:;
    t9 = ((struct o_1000d400_0 *)eax)->f_4;
    XI_CALL_AT(0, (uintptr_t)c_101347b0, 0x7u, (uintptr_t)((struct o_1000d400_0 *)eax), (uintptr_t)ecx, (uintptr_t)t9, 3u, (uintptr_t)t9, (uintptr_t)1u, (uintptr_t)0u);
    t10 = (*out_edx);
    edx = t10;
    *out_edx = edx;
    {
        *out_eax = param_3;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_CHECK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a14) cmdf_COM_CHECK((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
