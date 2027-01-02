/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10092900 */
#define XI_TYPED
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "XiAtelBuff_SetEventNpcStat_1008f1d0.h"
#include "XiAtelBuff_fn_100926c0_100926c0.h"
#include "XiAtelBuff_fn_10092710_10092710.h"
#include "XiAtelBuff_fn_10092760_10092760.h"
#include "XiAtelBuff_fn_10092800_10092800.h"
#include "XiAtelBuff_fn_10092870_10092870.h"

uintptr_t XiAtelBuff_fn_10092900(struct o_10092900_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_10092900_v38 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (XI_AT(-8) XiAtelBuff_fn_10092870((struct o_10092870_0 *)self, in_edx, out_edx));
    t2 = (*out_edx);
    t3 = (XI_AT(-8) XiAtelBuff_fn_10092800((struct o_10092800_0 *)self, reg_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-8) XiAtelBuff_fn_10092760((void *)self, (struct o_10092760_1 *)reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi));
    t6 = (*out_edx);
    t7 = (XI_AT(-8) XiAtelBuff_fn_10092710(0u, (struct o_10092710_1 *)self, reg_eax, reg_esi, (struct o_10092710_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_esi));
    t8 = (*out_edx);
    (XI_AT(-8) XiAtelBuff_fn_100926c0(0u, (struct o_100926c0_1 *)self, reg_eax, reg_esi, (struct o_100926c0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_esi));
    t9 = (*out_edx);
    if ((((uint32_t)self->f_120 >> 8u) & 2u) == 0u)
    {
        eax = self->f_120;
        edx = t9;
    }
    else
    {
        eax = self->f_120;
        edx = t9;
        if ((self->f_128_1 & 4u) != 0u)
        {
            *out_edx = edx;
            (XI_AT(-12) CXiSkeletonActor_ReleaseListEntriesMatching((struct o_100d44b0_0 *)self->f_a0, 3u, reg_eax, (*out_edx), &pnx_callee_eax, out_edx));
            t10 = (*out_edx);
            edx = t10;
        }
        if (self->f_a0 != 0)
        {
            ecx = self->f_a0;
            XI_CALL_AT(-4, (uintptr_t)ecx->f_0->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
            self->f_a0 = 0;
        }
        t11 = ((uint32_t)self->f_120 & 0xffff00ffu) | ((((uint32_t)self->f_120 >> 8u) & 0xfdu) << 8u);
        t12 = self->f_128_4;
        self->f_120 = t11;
        t13 = self->f_1bc;
        self->f_128_4 = (uint32_t)((uint32_t)t12 & 0xfffffffbu);
        if (((uint8_t)t13) == 1u)
        {
            eax = ((uint32_t)t11 & 0xffffff00u) | t13;
            edx = (uint32_t)t12 & 0xfffffffbu;
            goto L_1009298c;
        }
        eax = ((uint32_t)t11 & 0xffffff00u) | t13;
        edx = (uint32_t)t12 & 0xfffffffbu;
        if (((uint8_t)((uint32_t)eax)) != 2u)
        {
            goto L_10092993;
        }
    L_1009298c:;
        self->f_1bc = (uint8_t)3u;
    }
L_10092993:;
    *out_edx = edx;
    return XiAtelBuff_SetEventNpcStat((struct o_1008f1d0_0 *)self);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_10092900(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) XiAtelBuff_fn_10092900((struct o_10092900_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
