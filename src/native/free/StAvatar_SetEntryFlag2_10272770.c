/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetEntryFlag2_10272770.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "vec4_copy_1027a720.h"

void StAvatar_SetEntryFlag2(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (arg1 != 0xffffffffu)
    {
        edi = arg1;
    }
    else
    {
        edi = (XI_GLOBAL(uint32_t, 0x1099b0f8u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, 0x1099c514u + edi * 0x14u)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1099c514u + edi * 0x14u));
        esi = 0x1099c514u + edi * 0x14u;
        if (arg2 != 0xffffffffu)
        {
            if (arg2 == 0u)
            {
                eax = (eax & 0xffffff00u) | (eax & 0xfdu);
            }
            else
            {
                eax = (eax & 0xffffff00u) | (uint8_t)(eax | 2u);
            }
        }
        else
        {
            eax = eax ^ 2u;
        }
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(eax));
        if ((eax & 2u) != 0u)
        {
            t1 = 0x1099b3a4u + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x7cu;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            *out_edx = t1;
            xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-24)));
            t2 = (vec4_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), XI_CAST(uint32_t *, t1)), 0u);
            t3 = in_edx;
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            pnx_gcall(0x1027afd0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))));
            t4 = 0x1099bd1cu + edi * 0x7cu;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 4u));
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
            (SqQuatMul_Mul(esi + 4u, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), t4, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        }
    }
    return;
}
