/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10092900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "XiAtelBuff_SetEventNpcStat_1008f1d0.h"
#include "XiAtelBuff_fn_100926c0_100926c0.h"
#include "XiAtelBuff_fn_10092710_10092710.h"
#include "XiAtelBuff_fn_10092760_10092760.h"
#include "XiAtelBuff_fn_10092800_10092800.h"
#include "XiAtelBuff_fn_10092870_10092870.h"

void XiAtelBuff_fn_10092900(struct XiAtelBuff *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (XiAtelBuff_fn_10092870(XI_PTRP(struct XiAtelBuff *, self), in_edx, in_edx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    t3 = (XiAtelBuff_fn_10092800(XI_PTRP(struct XiAtelBuff *, self), eax), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    t5 = XiAtelBuff_fn_10092760(XI_PTRP(struct XiAtelBuff *, self), eax, 0u, 0u, 0u, 0u, &pnx_callee_edi, &pnx_callee_esi);
    t6 = machine_edx;
    t7 = (XiAtelBuff_fn_10092710(0u, XI_PTRP(struct XiAtelBuff *, self), eax, (uint32_t)(uintptr_t)(self), in_esi, eax, in_esi, &pnx_callee_eax, &pnx_callee_esi), 0u);
    t8 = machine_edx;
    (XiAtelBuff_fn_100926c0(0u, XI_PTRP(struct XiAtelBuff *, self), eax, (uint32_t)(uintptr_t)(self), in_esi, eax, in_esi, &pnx_callee_eax, &pnx_callee_esi), 0u);
    t9 = machine_edx;
    if (((self->field_0x120) >> 8u & 2u) == 0u)
    {
        eax = (self->field_0x120);
        edx = t9;
    }
    else
    {
        eax = (self->field_0x120);
        edx = t9;
        if (((self->field_0x128) & 4u) != 0u)
        {
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (CXiSkeletonActor_ReleaseListEntriesMatching(XI_CAST(unsigned char *, (self->field_0xa0)), 3u, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
            t10 = machine_edx;
            edx = t10;
        }
        if ((self->field_0xa0) != 0u)
        {
            ecx = (self->field_0xa0);
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            self->field_0xa0 = (uint32_t)(0u);
;
        }
        t11 = ((self->field_0x120) & 0xffff00ffu) | ((self->field_0x120) >> 8u & 0xfdu) << 8u;
        t12 = (self->field_0x128);
        self->field_0x120 = (uint32_t)(t11);
;
        t13 = (self->field_0x1bc);
        self->field_0x128 = (uint32_t)(t12 & 0xfffffffbu);
;
        if ((uint8_t)t13 == 1u)
        {
            eax = (t11 & 0xffffff00u) | t13;
            edx = t12 & 0xfffffffbu;
            goto L_1009298c;
        }
        eax = (t11 & 0xffffff00u) | t13;
        edx = t12 & 0xfffffffbu;
        if ((uint8_t)eax != 2u) goto L_10092993;
L_1009298c: ;
        self->field_0x1bc = (uint8_t)(3u);
;
    }
L_10092993: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    XiAtelBuff_SetEventNpcStat(XI_PTRP(uint32_t *, self)); return;
}
