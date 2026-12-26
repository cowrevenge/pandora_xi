/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "merit_do_RecvEquipList_10161010.h"
#include "merit_get_count_100e4be0.h"
#include "merit_get_record_100e4c00.h"

uint32_t merit_do_RecvEquipList(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (merit_get_count(t1, &pnx_callee_eax, &pnx_callee_ecx), pnx_callee_eax);
    t3 = (*out_edx);
    if ((int32_t)(uint16_t)t2 <= 0)
    {
        ebx = 0u;
    }
    else
    {
        edx = t3;
        edi = (uint16_t)t2;
        ebx = 0u;
        esi = 0u;
L_10161035: ;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t4 = merit_get_record((XI_GLOBAL(uint32_t, 0x104dfd98u)), esi);
        t5 = (*out_edx);
        if (t4 == 0u)
        {
            edx = t5;
        }
        else
        {
            eax = t4;
            if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) >> 6u != arg1)
            {
                edx = xi_ld16(XI_PTR(unsigned char *, eax) + (0)) >> 6u;
            }
            else
            {
                edx = xi_ld16(XI_PTR(unsigned char *, eax) + (0)) >> 6u;
                ebx = ebx + xi_ld8(XI_PTR(unsigned char *, eax) + (3));
            }
        }
        if ((int32_t)(esi + 1u) < (int32_t)edi)
        {
            esi = esi + 1u;
            goto L_10161035;
        }
    }
    return ebx;
    return eax;
}
