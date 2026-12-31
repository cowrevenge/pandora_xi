/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101252f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_SetDrawStatus_101252f0.h"
#include "KO_MapLocation_fn_10009780_10009780.h"
#include "KO_MapLocation_fn_100097f0_100097f0.h"

uint32_t CTkMouse_SetDrawStatus(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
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
    case 0x10125302u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125302;
    case 0x1012530bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012530b;
    case 0x10125317u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125317;
    case 0x1012531cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012531c;
    case 0x10125321u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125321;
    case 0x10125325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125325;
    case 0x10125332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125332;
    case 0x1012533du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012533d;
    case 0x10125341u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125341;
    case 0x10125353u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10125353;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = (KO_MapLocation_fn_10009780(XI_CAST(struct KO_MapLocation *, ecx), arg1, (pnx_esp - 0x8u), arg1, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_edx);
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
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                t4 = KO_MapLocation_fn_100097f0(0u, XI_CAST(struct KO_MapLocation *, ecx), t3, 0u, edx, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t5 = (*out_edx);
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
    return eax;
L_1012533d: ;
E_1012533d:
    if (ecx == 0u) goto L_10125353;
E_10125341:
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (KO_MapLocation_fn_10009780(XI_CAST(struct KO_MapLocation *, ecx), 0u, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st8(self + (78), (uint8_t)((uint8_t)arg1));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t8;
    return t6;
L_10125353: ;
E_10125353:
    xi_st8(self + (78), (uint8_t)((uint8_t)arg1));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = (in_edx & 0xffffff00u) | (uint8_t)arg1;
    return eax;
}
