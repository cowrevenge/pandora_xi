/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_Reset_1024d420.h"
#include "Mdl_FreeAllSlots_1026ece0.h"
#include "Mdl_ReleaseEntries_1026f1d0.h"
#include "StChannel_ClearFlags_10251180.h"

void StAvatar_Reset(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_ecx = self;
    *out_edx = in_edx;
    t1 = Mdl_FreeAllSlots(XI_CAST(unsigned char *, (*out_ecx)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = Mdl_ReleaseEntries(reg_edi, reg_esi, (pnx_sp0_src - 0x10u), out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xb0u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xd4u), (uint32_t)(0xffffffffu));
    eax = 0xffffffffu;
    ebx = 4u;
    esi = param_1 + 0xf0u;
L_1024d44b: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t7 = (StChannel_ClearFlags(XI_CAST(uint32_t *, esi), &pnx_callee_eax), pnx_callee_eax); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 0x1cu;
        goto L_1024d44b;
    }
    esi = param_1 + 0x1d0u;
    edi = 4u;
L_1024d465: ;
    *out_eax = esi - 0x70u;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t10 = (StChannel_ClearFlags(XI_CAST(uint32_t *, esi - 0x70u), &pnx_callee_eax), pnx_callee_eax); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (StChannel_ClearFlags(XI_CAST(uint32_t *, esi), &pnx_callee_eax), pnx_callee_eax); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    ecx = t13;
    edx = t14;
    if (edi != 1u)
    {
        esi = esi + 0x1cu;
        edi = edi - 1u;
        goto L_1024d465;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}
