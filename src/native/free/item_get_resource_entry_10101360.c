/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_get_resource_entry_10101360.h"
#include "item_get_resource_entry_get_global_helper_10101350.h"
#include "item_get_resource_entry_shared_step_10101470.h"

uint32_t item_get_resource_entry(uint32_t arg1, uint32_t in_ecx, uint32_t in_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = 0u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (item_get_resource_entry_get_global_helper(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4)) & 3u;
    t4 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, arg1) + (308), (uint32_t)(t3));
    t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (4)) >> 0x12u & 0x1fu;
    xi_st32(XI_PTR(unsigned char *, arg1) + (312), (uint32_t)(t5));
    if ((xi_ld32(XI_PTR(unsigned char *, t4) + (4)) >> 0x17u & 3u) * 5u + 0xfu > 0x1eu)
    {
        ecx = t2;
        ebp = t1;
        esi = t4;
        edi = 0x1eu;
    }
    else
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, t4) + (4)) >> 0x17u & 3u) * 5u + 0xfu;
        ecx = t2;
        ebp = t1;
        esi = t4;
        edi = eax;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (320), (uint32_t)(edi));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    if ((t6 >> 0x12u & 0x1fu) != edi)
    {
        eax = t6;
        edx = t6 >> 0x12u & 0x1fu;
        t7 = xi_ld16(XI_PTR(unsigned char *, ebp + edx * 2u + (eax >> 0x1au & 3u) * 0x40u)) - (uint16_t)(eax >> 2u);
        xi_st32(XI_PTR(unsigned char *, arg1) + (316), (uint32_t)(t7));
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (316), (uint32_t)(0u));
    }
    t8 = xi_ld32(XI_PTR(unsigned char *, ebp + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 0xcu + 0x88u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (340), (uint32_t)(t8));
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (8)) != 0u)
    {
        arg_0x8 = (uint32_t)(arg1 + 0x144u);
        edi = 0u;
L_10101417: ;
        if (xi_ld16(XI_PTR(unsigned char *, ebp + edi * 2u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 0xcu + 0x80u)) == 0u) goto L_1010145f;
        eax = (edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 6u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp + edi * 2u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 0xcu + 0x80u));
        t9 = ebp + (uint32_t)(int16_t)eax * 0x4cu + 0x3080u;
        *out_esi = esi;
        *out_eax = t9;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t10 = item_get_resource_entry_shared_step(arg1, esi, t9, ecx, 0u, ebp, 0u, edi, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_esi);
        t11 = arg_0x8;
        xi_st32(XI_PTR(unsigned char *, t11) + (0), (uint32_t)(t10));
        arg_0x8 = (uint32_t)(t11 + 4u);
        if ((int32_t)(edi + 1u) < 4)
        {
            ecx = t10;
            edi = edi + 1u;
            goto L_10101417;
        }
        ecx = t10;
    }
L_1010145f: ;
    *out_esi = in_esi;
    return ecx;
    return eax;
}
