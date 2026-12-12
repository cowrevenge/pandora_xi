/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_IndexOf_wrapper_10154a40.h"
#include "TargetMenu_IndexOf_101544f0.h"
#include "TargetMenu_IndexOf_wrapper_shared_step_10154840.h"

uint32_t TargetMenu_IndexOf_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x10154a51u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154a51;
    case 0x10154a5du: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154a5d;
    case 0x10154a63u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154a63;
    case 0x10154a78u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10154a78;
    default: break;
    }
E_10154a40:
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(TargetMenu_IndexOf((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, &pnx_callee_edx));
    t2 = machine_edx;
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t2;
        goto L_10154a78;
    }
    eax = t1;
    edx = t2;
E_10154a51:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101548d0u)(eax);
    t4 = machine_edx;
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_10154a63;
    }
    eax = t3;
    edx = t4;
E_10154a5d:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10154a63: ;
E_10154a63:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101540a0u)(arg2, eax);
    t6 = machine_edx;
    t7 = (uint32_t)(uintptr_t)((TargetMenu_IndexOf_wrapper_shared_step((uint32_t)(uintptr_t)(self), eax, t6), 0u));
    t8 = machine_edx;
    eax = t7;
    edx = t8;
L_10154a78: ;
E_10154a78:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
