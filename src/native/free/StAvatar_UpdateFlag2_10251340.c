/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_UpdateFlag2_10251340.h"
#include "Mdl_GetEntryWord0_1026f7d0.h"
#include "Mdl_SetChannelActive_1026f920.h"

uint32_t StAvatar_UpdateFlag2(uint32_t pnx_entry, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x10251349u: ecx = (*out_ecx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10251349;
    case 0x1025134eu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025134e;
    case 0x1025135eu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; goto E_1025135e;
    case 0x1025136cu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; goto E_1025136c;
    case 0x10251379u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; goto E_10251379;
    case 0x10251381u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; goto E_10251381;
    case 0x10251389u: ecx = (*out_ecx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10251389;
    default: break;
    }
E_10251340:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg_0x4 == 0u) goto L_10251389;
    esi = arg_0x4;
E_10251349:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 0x10u) == 0u) goto L_10251389;
E_1025134e:
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
    t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (Mdl_SetChannelActive(0u, XI_CAST(unsigned char *, t2), t2, 4u, t1, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi), 0u);
    t3 = (*out_ecx);
    ecx = t3;
E_1025135e:
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    *out_eax = t4;
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = (Mdl_GetEntryWord0(t4, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    eax = t5;
E_1025136c:
    if ((arg_0x4 & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_10251381;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_10251379:
    t6 = (eax & 0xffffff00u) | (uint8_t)(eax | 2u);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t6));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return 0u;
L_10251381: ;
E_10251381:
    t7 = (eax & 0xffffff00u) | (eax & 0xfdu);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t7));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return 0u;
L_10251389: ;
E_10251389:
    *out_esi = in_esi;
    return 0xffffffffu;
    return eax;
}
