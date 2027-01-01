/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SelectIndex_10272a30.h"
#include "SqsnScene_AddShadow_1028f150.h"
#include "SqsnScene_SetItemDword28_1028f240.h"

void StAvatar_SelectIndex(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (param_1 != 0xffffffffu)
    {
        ecx = param_1;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1099b0f8u));
    }
    if ((XI_GLOBAL(uint32_t, 0x1099b170u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x1099bb74u + ecx * 4u));
        t4 = (XI_GLOBAL(uint32_t, 0x1099b17cu));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b100u)) * 0x30u + t4), (uint32_t)(ecx));
        edx = t4;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099b170u));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x1099bb74u + ecx * 4u));
        reg_eax = eax;
        *out_ecx = ecx;
        *out_edx = in_edx;
        t1 = SqsnScene_AddShadow(0x1099b13cu, ecx, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x1099b100u) = (uint32_t)(eax);
    }
    SqsnScene_SetItemDword28(0x1099b13cu, (XI_GLOBAL(uint32_t, 0x1099b100u)), 4u);
    return;
}
