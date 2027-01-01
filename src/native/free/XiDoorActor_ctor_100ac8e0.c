/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_ctor_100ac8e0.h"
#include "CXiControlActor_Constructor_100a89e0.h"
#include "OcclusionQuery_Init_1006c260.h"
#include "XiActor_SetModel_10085010.h"
#include "XiActor_fn_10085000_10085000.h"
#include "glow_tasks_walk_100749b0.h"

void XiDoorActor_ctor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_edx = in_edx;
    t1 = CXiControlActor_Constructor(XI_CAST(unsigned char *, param_1), 0u, in_eax, (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    OcclusionQuery_Init(XI_CAST(uint32_t *, param_1 + 0x88cu));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032fd58u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x664u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x878u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x668u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x884u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x888u), (uint32_t)(0u));
    eax = param_1 + 0x628u;
    ecx = 4u;
L_100ac92b: ;
    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, eax - 0x3cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax - 0x40u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax - 0x44u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax - 0x38u), (uint32_t)(0x3f800000u));
    if (ecx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx - 1u;
        goto L_100ac92b;
    }
    eax = eax + 0x10u;
    *out_edx = 0x3f800000u;
    XiActor_fn_10085000(XI_CAST(uint32_t *, param_1), 0x3f800000u);
    t3 = (*out_edx);
    edx = t3;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x87cu), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x880u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x870u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x874u), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u)) + 0x1acu)) == 0u)
    {
        eax = param_1;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u)) + 0x1acu));
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
    }
    *out_eax = eax;
    *out_edx = edx;
    t4 = XiActor_SetModel(XI_CAST(uint32_t *, param_1), eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xb2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1 + 0xb2u)) | 1u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xb0u), (uint8_t)(1u));
    { pnx_callee_eax = (*out_eax); (glow_tasks_walk(param_1, 4u, reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
