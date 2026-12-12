/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_SetChannelActive_1026f920.h"
#include "SqDebug_SetByte14_10285800.h"

void Mdl_SetChannelActive(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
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
    switch (pnx_entry)
    {
    case 0x1026f929u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_esi = machine_esi; goto E_1026f929;
    case 0x1026f92fu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_esi = machine_esi; goto E_1026f92f;
    case 0x1026f947u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f947;
    case 0x1026f94du: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f94d;
    case 0x1026f953u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f953;
    case 0x1026f95du: self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f95d;
    case 0x1026f963u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f963;
    case 0x1026f96eu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f96e;
    case 0x1026f978u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f978;
    case 0x1026f97fu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f97f;
    case 0x1026f984u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f984;
    case 0x1026f98eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f98e;
    case 0x1026f990u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f990;
    case 0x1026f996u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f996;
    case 0x1026f999u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f999;
    case 0x1026f99eu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f99e;
    case 0x1026f9a3u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f9a3;
    case 0x1026f9abu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f9ab;
    case 0x1026f9b0u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026f9b0;
    default: break;
    }
E_1026f920:
    if (arg1 != 0xffffffffu)
    {
        eax = arg1;
    }
    else
    {
E_1026f929:
        eax = (XI_GLOBAL(uint32_t, 0x1099aed8u)) - 1u;
    }
E_1026f92f:
    if (arg3 != 0xffffffffu)
    {
        esi = eax * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
        goto L_1026f95d;
    }
    edx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    esi = eax * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
E_1026f947:
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_1026f953;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1026f94d:
    t1 = (eax & 0xffffff00u) | (eax & 0xfdu);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t1));
L_1026f984: ;
E_1026f984:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (188)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
    ecx = (uint32_t)(uintptr_t)(self);
        goto L_1026f999;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
E_1026f98e:
    ecx = (uint32_t)(uintptr_t)(self);
    loc_8 = 0u;
L_1026f990: ;
E_1026f990:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t4 = (SqDebug_SetByte14(XI_CAST(uint32_t *, eax), loc_8), 0u);
    t5 = in_ecx;
    t6 = in_edx;
    eax = t4;
    ecx = t5;
    edx = t6;
E_1026f996:
L_1026f999: ;
E_1026f999:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 2u) == 0u) goto L_1026f9ab;
E_1026f99e:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = ((uint32_t (*)(void))(uintptr_t)0x102750b0u)();
    eax = t7;
E_1026f9a3:
    xi_st32(XI_PTR(unsigned char *, esi) + (140), (uint32_t)(eax));
    *out_esi = in_esi;
    return;
L_1026f953: ;
E_1026f953:
    t2 = ((eax | arg2) & 0xffffff00u) | (uint8_t)(eax | arg2 | 2u);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t2));
    ecx = (uint32_t)(uintptr_t)(self);
L_1026f96e: ;
E_1026f96e:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (188)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
        goto L_1026f999;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
E_1026f978:
    loc_8 = 0xffu;
    goto L_1026f990;
L_1026f95d: ;
E_1026f95d:
    if (arg3 == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_1026f97f;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1026f963:
    t3 = edx | arg2 | 2u;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t3));
    ecx = arg2 | 2u;
    edx = t3;
    goto L_1026f96e;
L_1026f97f: ;
E_1026f97f:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edx & 0xfffffffdu));
    edx = edx & 0xfffffffdu;
    goto L_1026f984;
L_1026f9ab: ;
E_1026f9ab:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = ((uint32_t (*)(void))(uintptr_t)0x102750b0u)();
    eax = t8;
E_1026f9b0:
    t9 = eax - xi_ld32(XI_PTR(unsigned char *, esi) + (140));
    xi_st32(XI_PTR(unsigned char *, esi) + (140), (uint32_t)(t9));
    *out_esi = in_esi;
    return;
}
