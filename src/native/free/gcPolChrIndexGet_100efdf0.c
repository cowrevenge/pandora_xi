/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100efdf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPolChrIndexGet_100efdf0.h"

uint32_t gcPolChrIndexGet(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x100efe13u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_100efe13;
    case 0x100efe25u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_100efe25;
    case 0x100efe2cu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_100efe2c;
    case 0x100efe34u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_100efe34;
    case 0x100efe3eu: edx = (*out_edx); edi = machine_edi; goto E_100efe3e;
    case 0x100efe46u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_100efe46;
    case 0x100efe6fu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_100efe6f;
    case 0x100efe75u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_100efe75;
    case 0x100efe7au: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_100efe7a;
    case 0x100efe91u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_100efe91;
    default: break;
    }
E_100efdf0:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_edi));
    t1 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t1) + (79532), (uint32_t)(0u));
    eax = t1;
    edx = in_edx;
    edi = 0u;
    loc_6c = in_ebx;
    loc_70 = in_ebp;
    loc_74 = in_esi;
    loc_78 = in_edi;
L_100efe13: ;
E_100efe13:
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-132), xi_ld32(pnx_sp0 + (-120)));
    t2 = pnx_gcall(0x1030ffe1u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    t3 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        edx = t3;
        goto L_100efe6f;
    }
    eax = t2;
    edx = t3;
E_100efe25:
    if (!(xi_ld8(pnx_sp0 + (-104)) & 1u)) goto L_100efe6f;
E_100efe2c:
    if (xi_ld16(pnx_sp0 + (-102)) != 1u) goto L_100efe6f;
E_100efe34:
    if (xi_ld32(pnx_sp0 + (-96)) != arg1)
    {
        eax = 0u;
        edx = xi_ld32(pnx_sp0 + (-96));
        goto L_100efe6f;
    }
    edx = xi_ld32(pnx_sp0 + (-96));
E_100efe3e:
    if (xi_ld32(pnx_sp0 + (-92)) != 0u)
    {
        eax = 0u;
        goto L_100efe6f;
    }
E_100efe46:
    if (xi_ld32(pnx_sp0 + (-100)) == (((uint32_t)(uint16_t)arg2 << 8u | (arg3 & 0xffff0000u)) << 8u | (uint16_t)arg3))
    {
        eax = xi_ld32(pnx_sp0 + (-100));
        goto L_100efe75;
    }
    eax = xi_ld32(pnx_sp0 + (-100));
    edx = ((uint32_t)(uint16_t)arg2 << 8u | (arg3 & 0xffff0000u)) << 8u | (uint16_t)arg3;
L_100efe6f: ;
E_100efe6f:
    if ((int32_t)(edi + 1u) < 64)
    {
        edi = edi + 1u;
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        loc_74 = xi_ld32(pnx_sp0 + (-116));
        loc_78 = xi_ld32(pnx_sp0 + (-120));
        goto L_100efe13;
    }
    edi = edi + 1u;
L_100efe75: ;
E_100efe75:
    if (edi != 0x40u) goto L_100efe91;
E_100efe7a:
    t4 = xi_ld32(pnx_sp0 + (-112));
    t5 = xi_ld32(pnx_sp0 + (-116));
    t6 = xi_ld32(pnx_sp0 + (-120));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(0xffffffffu));
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = t5;
    *out_edi = t6;
    *out_ebp = t4;
    return 0xffffffffu;
L_100efe91: ;
E_100efe91:
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edi = xi_ld32(pnx_sp0 + (-120));
    *out_ebp = xi_ld32(pnx_sp0 + (-112));
    return edi;
    return eax;
}
