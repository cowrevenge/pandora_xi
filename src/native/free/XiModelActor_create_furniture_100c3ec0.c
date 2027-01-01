/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_create_furniture_100c3ec0.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiModelActor_ctor_P10YmResource_100c41b0.h"

void XiModelActor_create_furniture(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); (XiModelActor_ctor_P10YmResource(param_1, param_2, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x103306a0u));
    if ((XI_GLOBAL(uint32_t, 0x10481aecu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10481aecu));
        esi = 0x3ffu;
        goto L_100c3ef3;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10481aecu));
    esi = 0x3ffu;
L_100c3ee5: ;
    if (esi == 1u)
    {
        esi = esi - 1u;
        goto L_100c3ef3;
    }
    esi = esi - 1u;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
        goto L_100c3ee5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
L_100c3ef3: ;
    *out_eax = eax;
    *out_edx = edx;
    t3 = Mem_AllocDefault(0x2acu, (*out_edx), (pnx_sp0_src - 0x18u), out_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (eax == 0u)
    {
        eax = 0u;
    }
    else
    {
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_esi = reg_esi; t5 = (XiActor_CXiActor_Construct(eax, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    xi_st32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, eax + 0xeeu), (uint8_t)(3u));
    Acter_CopySixDwordsTo7C(xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)), 0u);
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x70u), (uint32_t)(t7));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) + 0xa0u), (uint32_t)(param_1));
    t8 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) + 0x120u)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) + 0x120u)) >> 8u | 2u) << 8u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) + 0x120u), (uint32_t)(t8));
    t9 = (xi_ld32(pnx_sp0 + (-4)) & 0xffffffu) | 0x4000000u;
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
    xi_st32(XI_PTR(unsigned char *, t10 + 0x74u), (uint32_t)(esi));
    t11 = t9 ^ ((t9 ^ esi) & 0xffffffu);
    xi_st32(XI_PTR(unsigned char *, t10 + 0x78u), (uint32_t)(t11));
    t12 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) + 0x130u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) + 0x130u)) | 8u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) + 0x130u), (uint32_t)(t12));
    reg_esi = in_esi;
    *out_edi = in_edi;
    { *out_eax = param_1; return; }
}
