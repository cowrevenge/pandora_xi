/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_do_FindFile_10074220.h"
#include "YmResourceFile_FindFile_10072270.h"

void YmResourceFile_do_FindFile(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10074229u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_10074229;
    case 0x1007422du: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_1007422d;
    case 0x1007422fu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_1007422f;
    case 0x10074234u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074234;
    case 0x10074238u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074238;
    case 0x10074243u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074243;
    case 0x10074248u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074248;
    case 0x1007424fu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007424f;
    case 0x10074253u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074253;
    case 0x10074255u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074255;
    case 0x10074259u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074259;
    case 0x10074267u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074267;
    default: break;
    }
E_10074220:
    if ((XI_GLOBAL(uint32_t, 0x1047cf84u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047cf84u));
E_1007422d:
        edx = 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047cf84u));
E_10074229:
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1007422f:
    if (edx == 0u) goto L_10074259;
E_10074234:
L_10074238: ;
E_10074238:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (YmResourceFile_FindFile(edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_edx);
    if (t1 != t2)
    {
        eax = t1;
        edx = t2;
        goto L_10074248;
    }
    eax = t1;
    edx = t2;
E_10074243:
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (52)) == arg2) goto L_10074267;
L_10074248: ;
E_10074248:
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (16)) == 0u)
    {
E_10074253:
        edx = 0u;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (16));
E_1007424f:
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    }
E_10074255:
    if (edx != 0u) goto L_10074238;
L_10074259: ;
E_10074259:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_10074267: ;
E_10074267:
    t3 = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
