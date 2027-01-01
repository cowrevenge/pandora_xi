/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubA_vector_deleting_dtor_10062f70.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "OnDeleteCasterSubA_wraps_dtor_10060b10.h"

uint32_t OnDeleteCasterSubA_vector_deleting_dtor(unsigned char *self, uint32_t flag, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edi, uint32_t pnx_sp0_src, uint32_t in_edx)
{
    uint32_t reg_eax = eax;
    uint32_t reg_ebp = ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = edi;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t v_eax;
    uint32_t v_ecx;
    uint32_t v_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((flag & 2u) == 0u) goto L_10060bf9;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x38u));
    if ((int32_t)(t1 - 1u) < 0)
    {
        v_eax = t1 - 1u;
        v_ecx = (t1 << 5u) - t1;
        edx = in_edx;
    }
    else
    {
        v_eax = t1 - 1u;
        esi = (uint32_t)(uintptr_t)(self) + t1 * 0x7cu - 0x34u;
        edx = in_edx;
        v_edi = v_eax + 1u;
L_10060bd5: ;
        reg_eax = v_eax;
        reg_edx = edx;
        t2 = OnDeleteCasterSubA_wraps_dtor(XI_CAST(unsigned char *, esi - 0x7cu), reg_edx, (pnx_sp0_src - 0x14u), &reg_edx);
        t3 = reg_ecx;
        t4 = reg_edx;
        v_eax = t2;
        v_ecx = t3;
        edx = t4;
        esi = esi - 0x7cu;
        if (v_edi != 1u)
        {
            v_edi = v_edi - 1u;
            goto L_10060bd5;
        }
    }
    if (flag & 1u)
    {
        reg_edx = edx;
        Mem_FreeBlockMergeNeighbours(reg_edx, (pnx_sp0_src - 0x14u), (uint32_t)(uintptr_t)(self) - 0x38u, &reg_edx);
        t5 = reg_edx;
        edx = t5;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    reg_edx = edx;
    return (uint32_t)(uintptr_t)(self) - 0x38u;
L_10060bf9: ;
    reg_eax = eax;
    reg_edx = in_edx;
    t6 = OnDeleteCasterSubA_wraps_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x34u), reg_edx, (pnx_sp0_src - 0xcu), &reg_edx);
    t7 = reg_ecx;
    t8 = reg_edx;
    v_eax = t6;
    v_ecx = t7;
    edx = t8;
    if (flag & 1u)
    {
        reg_edx = edx;
        Mem_FreeBlockMergeNeighbours(reg_edx, (pnx_sp0_src - 0x10u), (uint32_t)(uintptr_t)(self) - 0x34u, &reg_edx);
        t9 = reg_edx;
        edx = t9;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    reg_edx = edx;
    return (uint32_t)(uintptr_t)(self) - 0x34u;
}
