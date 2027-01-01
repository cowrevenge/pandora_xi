/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_BindData_10257c10.h"
#include "DmsgText_SwapEndianPair_102573e0.h"
#include "DmsgText_InvertBytes_10257300.h"

uint32_t DmsgText_BindData(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(arg1));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1 + 0x28u)) << 3u;
    t3 = xi_ld16(XI_PTR(unsigned char *, t1 + 0xau));
    DmsgText_InvertBytes(t3, arg1, t2, t2, &reg_edx);
    t4 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 8u));
    if ((uint16_t)t4 == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        if (xi_ld32(XI_PTR(unsigned char *, eax + 0x28u)) == 0u) goto L_10257c67;
        edi = 0u;
L_10257c48: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu));
            t5 = edi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            DmsgText_SwapEndianPair(t5, reg_edx, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_edx);
        }
        if (edi + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x28u)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            edi = edi + 1u;
            goto L_10257c48;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    }
L_10257c67: ;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}
