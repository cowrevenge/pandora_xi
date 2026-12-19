/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100097f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_100097f0_100097f0.h"
#include "CTkMouse_fn_101245c0_101245c0.h"

void KO_MapLocation_fn_100097f0(uint32_t pnx_entry, struct KO_MapLocation *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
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
    case 0x100097fdu: eax = in_eax; self = XI_CAST(struct KO_MapLocation *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100097fd;
    case 0x10009808u: self = XI_CAST(struct KO_MapLocation *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10009808;
    case 0x1000980fu: eax = in_eax; self = XI_CAST(struct KO_MapLocation *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000980f;
    case 0x10009813u: eax = in_eax; self = XI_CAST(struct KO_MapLocation *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10009813;
    case 0x1000981au: ecx = in_ecx; in_edx = machine_edx; esi = machine_esi; self = XI_CAST(struct KO_MapLocation *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000981a;
    case 0x10009828u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct KO_MapLocation *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10009828;
    case 0x10009833u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct KO_MapLocation *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10009833;
    case 0x10009846u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10009846;
    case 0x1000984du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000984d;
    default: break;
    }
E_100097f0:
    if ((XI_GLOBAL(uint32_t, 0x10456bf8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456bf8u));
        edx = in_edx;
        goto L_1000984d;
    }
E_100097fd:
    if (arg1 > 6u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        esi = 0u;
        goto L_10009828;
    }
E_10009808:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10009854u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1000980fu: goto L_1000980f;
    case 0x10009813u: goto L_10009813;
    case 0x1000981au: goto L_1000981a;
    default: XI_TRAP(0x10009808u, "switch");
    }
    return;
L_1000980f: ;
E_1000980f:
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0u;
L_10009828: ;
E_10009828:
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 0xa04u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 0xa04u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 0xa04u));
E_10009833:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t6 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032937cu)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0x7f00u);   /* user32.dll!LoadCursorA */
        t7 = in_ecx;
        t8 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 0xa04u), (uint32_t)(t6));
        eax = t6;
        ecx = t7;
        edx = t8;
    }
E_10009846:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329380u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* user32.dll!SetCursor */
    t10 = machine_edx;
    eax = t9;
    edx = t10;
L_1000984d: ;
E_1000984d:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_10009813: ;
E_10009813:
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 1u;
    goto L_10009828;
L_1000981a: ;
E_1000981a:
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (CTkMouse_fn_101245c0(XI_CAST(uint32_t *, t2), arg1, &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    ecx = t4;
    edx = t5;
    esi = (uint32_t)(int16_t)t3;
    goto L_10009828;
}
