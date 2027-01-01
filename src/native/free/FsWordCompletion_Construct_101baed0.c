/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101baed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_Construct_101baed0.h"
#include "FsWordCategory_ctor_101ba570.h"
#include "FsWordEntry_ctor_101bc740.h"

void FsWordCompletion_Construct(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    t1 = FsWordEntry_ctor(XI_CAST(uint32_t *, param_1 + 0x18u));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x1f8u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x1f9u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x1fau), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x1fbu), (uint8_t)(0u));
    ebp = 0x40u;
    edi = param_1 + 0x22cu;
L_101baf03: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t3 = (FsWordCategory_ctor(edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        edi = edi + 0x1f0u;
        goto L_101baf03;
    }
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x200u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x208u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x20cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x210u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x10u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(0u));
    edi = param_1 + 0x30u;
    eax = 0u;
    ecx = 0x70u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1f4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x214u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x218u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x21cu), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x220u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1fcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x204u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x224u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x228u), (uint32_t)(0u));
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    { *out_eax = param_1; return; }
}
