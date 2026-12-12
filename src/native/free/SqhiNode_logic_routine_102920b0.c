/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102920b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqhiNode_logic_routine_102920b0.h"

void SqhiNode_logic_routine(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1 + 0x78u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-72)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102805c0u)((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), arg1 + 0x78u, arg2);
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1 + 0xb8u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1 + 0x24u));
    *out_ecx = arg1 + 0x24u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-84)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1027fee0u)(arg1 + 0x24u, arg1 + 0xb8u, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)));
    t1 = in_ecx;
    t2 = in_edx;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
        ecx = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-72)));
        t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102920b0u)(eax, arg2);
        t4 = in_ecx;
        t5 = in_edx;
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
        t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102920b0u)(esi, arg2);
        t7 = in_edx;
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return;
}
