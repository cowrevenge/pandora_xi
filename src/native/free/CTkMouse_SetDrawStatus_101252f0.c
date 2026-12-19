/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101252f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_SetDrawStatus_101252f0.h"
#include "KO_MapLocation_fn_100097f0_100097f0.h"

void CTkMouse_SetDrawStatus(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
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
    case 0x10125302u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125302;
    case 0x1012530bu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012530b;
    case 0x10125317u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125317;
    case 0x1012531cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012531c;
    case 0x10125321u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125321;
    case 0x10125325u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125325;
    case 0x10125332u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125332;
    case 0x1012533du: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012533d;
    case 0x10125341u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125341;
    case 0x10125353u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125353;
    default: break;
    }
E_101252f0:
    if ((XI_GLOBAL(uint32_t, 0x10456bf8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456bf8u));
        ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        goto L_1012533d;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456bf8u));
    ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_10125302:
    if (ecx == 0u)
    {
        edx = in_edx;
    }
    else
    {
E_1012530b:
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = pnx_gcall(0x10009780u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t2 = machine_edx;
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        edx = t2;
    }
E_10125317:
    if (xi_ld8(self + (78)) != (uint8_t)arg1)
    {
E_1012531c:
        if ((uint8_t)arg1 == 1u)
        {
E_10125321:
            if (ecx != 0u)
            {
E_10125325:
                t3 = xi_ld8(self + (76));
                *out_eax = t3;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t4 = (KO_MapLocation_fn_100097f0(ecx, XI_CAST(struct KO_MapLocation *, t3), 1u, eax, ecx, 0u, edx, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t5 = machine_edx;
                eax = t4;
                edx = t5;
            }
        }
    }
E_10125332:
    xi_st8(self + (78), (uint8_t)((uint8_t)arg1));
    xi_st8(self + (78), (uint8_t)((uint8_t)arg1));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_1012533d: ;
E_1012533d:
    if (ecx == 0u) goto L_10125353;
E_10125341:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t6 = pnx_gcall(0x10009780u, 0x0u, 0u, 0u, 0u, 1u, 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    xi_st8(self + (78), (uint8_t)((uint8_t)arg1));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t8;
    return;
L_10125353: ;
E_10125353:
    xi_st8(self + (78), (uint8_t)((uint8_t)arg1));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = (in_edx & 0xffffff00u) | (uint8_t)arg1;
    return;
}
