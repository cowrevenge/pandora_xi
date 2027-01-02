/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5580 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_update_moogle_presence_101d5580.h"
#include "XiAtelBuff_CopyAllPos_10092c20.h"
#include "YkMyroom_YkMyroom_has_no_located_furniture_101d6020.h"
#include "YkMyroom_fn_100a0080_100a0080.h"

void YkMyroom_YkMyroom_update_moogle_presence(void *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (YkMyroom_YkMyroom_has_no_located_furniture(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_101d55c5;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (uint32_t)YkMyroom_fn_100a0080((*out_eax), out_ecx, out_edx);
    t5 = (*out_edx);
    if (((uint16_t)t4) == 0u)
    {
        goto L_101d55c5;
    }
    eax = t4;
    edx = t5;
    t6 = g_10480af0.a_0[(uint16_t)((uint32_t)eax)];
    ((struct o_10077950_v12 *)t6)->f_4 = 0u;
    *(uint32_t *)&((struct o_10077950_v12 *)t6)->f_8 = 0x42c80000u;
    *(uint32_t *)&((struct o_10077950_v12 *)t6)->f_c = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = t6 + 4u;
        *out_eax = (XI_AT(0) XiAtelBuff_CopyAllPos(0u, (struct o_10092c20_1 *)g_10480af0.a_0[(uint16_t)((uint32_t)eax)], reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, reg_ebp, reg_ebx, (struct o_10092c20_1 *)reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
L_101d55c5:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_update_moogle_presence(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) YkMyroom_YkMyroom_update_moogle_presence((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
