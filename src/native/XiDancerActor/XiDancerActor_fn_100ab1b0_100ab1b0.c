/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_fn_100ab1b0_100ab1b0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiDancerActor_CXiDancerActor_InitBind_100ab750.h"
#include "XiDancerActor_XiDancerActor_ctor_alt_100ab6c0.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"

void XiDancerActor_fn_100ab1b0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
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
    uint32_t t8;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); (XiDancerActor_XiDancerActor_ctor_alt(param_1, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032e890u));
    if ((XI_GLOBAL(uint32_t, 0x10481aecu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10481aecu));
        esi = 0x3ffu;
        goto L_100ab1db;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10481aecu));
    esi = 0x3ffu;
L_100ab1cd: ;
    if (esi == 1u)
    {
        esi = esi - 1u;
        goto L_100ab1db;
    }
    esi = esi - 1u;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
        goto L_100ab1cd;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
L_100ab1db: ;
    *out_eax = eax;
    *out_edx = edx;
    t3 = Mem_AllocDefault(0x2acu, (*out_edx), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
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
        { pnx_callee_esi = reg_esi; t5 = (XiActor_CXiActor_Construct(eax, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        eax = t5;
    }
    xi_st32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u), (uint32_t)(eax));
    *out_edx = param_2;
    XiDancerActor_CXiDancerActor_InitBind(XI_CAST(struct XiDancerActor *, param_1), (pnx_sp0_src - 0x1cu), param_2, param_3, param_4, esi, out_edx);
    t6 = (*out_edx);
    edx = t6;
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x70u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x70u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x70u));
        t7 = xi_ld32(XI_PTR(unsigned char *, eax + 0x130u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x16cu), (uint32_t)(0x36u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x170u), (uint32_t)(0x36u));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u));
        xi_st8(XI_PTR(unsigned char *, eax + 0xeeu), (uint8_t)(2u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x130u), (uint32_t)(t7 | 8u));
        xi_st16(XI_PTR(unsigned char *, eax + 0xf4u), (uint16_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x120u), (uint32_t)(t8 & 0xfffffffeu));
        edx = t7 | 8u;
    }
    { pnx_callee_eax = (*out_eax); XiSkeletonActor_XiSkeletonActor_Create(0u, XI_CAST(struct XiSkeletonActor *, param_1), 0xffffffffu, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_fswx, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    reg_esi = in_esi;
    *out_edi = in_edi;
    { *out_eax = param_1; return; }
}
