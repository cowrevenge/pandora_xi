/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028d680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteLooseShapes_in_file_sqmdIO_1028d680.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "fn_10312031_10312031.h"

uint32_t sqmdIOWriteLooseShapes_in_file_sqmdIO(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t al_m10;
    uint32_t al_m4;
    uint32_t al_m8;
    uint32_t al_mc;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x1028d6b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); al_m8 = xi_ld32(pnx_sp0 + (-16)); al_m4 = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1028d6b7;
    case 0x1028d6bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; al_m10 = xi_ld32(pnx_sp0 + (-24)); al_mc = xi_ld32(pnx_sp0 + (-20)); al_m8 = xi_ld32(pnx_sp0 + (-16)); al_m4 = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1028d6bc;
    case 0x1028d6d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1028d6d9;
    case 0x1028d6e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; al_m4 = xi_ld32(pnx_sp0 + (-12)); goto E_1028d6e4;
    default: break;
    }
E_1028d680:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x183u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103b98f8u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = (SqMem_AllocZeroed(0x100u, 1u, 0x103b98f8u, 0x183u, 0u, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
    xi_st8(XI_PTR(unsigned char *, t1) + (0), (uint8_t)((uint8_t)t4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
    eax = (t1 & 0xffffff00u) | t4;
    ecx = t2;
    edx = t3;
    esi = arg1;
    edi = t1;
    loc_4 = in_ebp;
    al_m4 = 4u;
    al_m8 = in_ebx;
    al_mc = in_esi;
    al_m10 = in_edi;
L_1028d6b7: ;
E_1028d6b7:
    ebx = 4u;
L_1028d6bc: ;
E_1028d6bc:
    xi_stf64(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (double)((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba51cu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t5 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, 0x103ba51cu, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebx = ebx - 1u;
        esi = esi + 4u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m4 = xi_ld32(pnx_sp0 + (-12));
        al_m8 = xi_ld32(pnx_sp0 + (-16));
        al_mc = xi_ld32(pnx_sp0 + (-20));
        al_m10 = xi_ld32(pnx_sp0 + (-24));
        goto L_1028d6bc;
    }
    ecx = t6;
    edx = t7;
    esi = esi + 4u;
E_1028d6d9:
    t8 = xi_ld32(pnx_sp0 + (-12)) - 1u;
    t9 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t8));
    if (t9 != 1u)
    {
        eax = t8;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m4 = t8;
        al_m8 = xi_ld32(pnx_sp0 + (-16));
        al_mc = xi_ld32(pnx_sp0 + (-20));
        al_m10 = xi_ld32(pnx_sp0 + (-24));
        goto L_1028d6b7;
    }
E_1028d6e4:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return edi;
    return eax;
}
