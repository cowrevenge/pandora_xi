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

uint32_t XiAtelBuff_fn_10092900(struct XiAtelBuff *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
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

    t1 = XiAtelBuff_fn_10092870(XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), in_edx, (pnx_sp0_src - 0x8u), out_edx);
    t2 = (*out_edx);
    t3 = XiAtelBuff_fn_10092800(XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), reg_eax, (pnx_sp0_src - 0x8u));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = XiAtelBuff_fn_10092760(XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi);
    t6 = (*out_edx);
    t7 = XiAtelBuff_fn_10092710(0u, XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), reg_eax, reg_esi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, &pnx_callee_esi);
    t8 = (*out_edx);
    XiAtelBuff_fn_100926c0(0u, XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), reg_eax, reg_esi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, &pnx_callee_esi);
    t9 = (*out_edx);
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        edx = t9;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        edx = t9;
        if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)) & 4u) != 0u)
        {
            *out_edx = edx;
            CXiSkeletonActor_ReleaseListEntriesMatching(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 3u, reg_eax, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
            t10 = (*out_edx);
            edx = t10;
        }
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
            pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint32_t)(0u));
        }
        t11 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 0xfdu) << 8u;
        t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint32_t)(t11));
        t13 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u), (uint32_t)(t12 & 0xfffffffbu));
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
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(3u));
    }
L_10092993: ;
    *out_edx = edx;
    return XiAtelBuff_SetEventNpcStat(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
}
