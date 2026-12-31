/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008c480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_CallInitMotion_1008c480.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "XiAtelBuff_SetStatusMotion_1008c6c0.h"
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_ii_100cf100.h"
#include "XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper_100d60c0.h"
#include "XiSkeletonActor_XiSkeletonActor_refresh_parts_if_modeled_100cf060.h"

void XiAtelBuff_CallInitMotion(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1008c495u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c495;
    case 0x1008c49fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c49f;
    case 0x1008c4a3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c4a3;
    case 0x1008c4a7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c4a7;
    case 0x1008c4b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c4b2;
    case 0x1008c4c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c4c5;
    case 0x1008c4d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c4d5;
    case 0x1008c4e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c4e3;
    case 0x1008c4ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c4eb;
    case 0x1008c4f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c4f3;
    case 0x1008c502u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c502;
    case 0x1008c514u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c514;
    case 0x1008c523u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c523;
    case 0x1008c531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c531;
    case 0x1008c53eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c53e;
    case 0x1008c551u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c551;
    case 0x1008c589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c589;
    case 0x1008c598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c598;
    case 0x1008c604u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c604;
    case 0x1008c61fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c61f;
    case 0x1008c629u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c629;
    case 0x1008c62du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c62d;
    case 0x1008c631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c631;
    case 0x1008c63cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c63c;
    case 0x1008c652u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c652;
    case 0x1008c65cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008c65c;
    default: break;
    }
E_1008c480:
    if ((int32_t)xi_ld32(self + (296)) < 0)
    {
        eax = xi_ld32(self + (296));
        edx = in_edx;
        edi = xi_ld32(self + (160));
    }
    else
    {
        eax = xi_ld32(self + (296));
        edi = xi_ld32(self + (160));
E_1008c495:
        if (xi_ld8(self + (238)) == 3u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (238));
            edx = in_edx;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (238));
E_1008c49f:
            if ((uint8_t)eax == 4u)
            {
                edx = in_edx;
            }
            else
            {
E_1008c4a3:
                if ((uint8_t)eax == 5u)
                {
                    edx = in_edx;
                }
                else
                {
E_1008c4a7:
                    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                    t1 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, edi), eax, edi, (*out_edx), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t2 = (*out_edx);
                    if ((uint8_t)t1 == 0u)
                    {
                        eax = t1;
                        edx = t2;
                    }
                    else
                    {
                        eax = t1;
                        edx = t2;
E_1008c4b2:
                        *out_eax = eax;
                        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                        t3 = XiSkeletonActor_GetDvdPosUpperBodyLayer_ii(XI_CAST(unsigned char *, edi), eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                        t4 = (*out_edx);
                        xi_st32(self + (296), (uint32_t)(xi_ld32(self + (296)) | 0x80000000u));
                        eax = t3;
                        edx = t4;
                    }
                }
            }
        }
    }
E_1008c4c5:
    if ((xi_ld32(self + (296)) & 0x20000000u) != 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1008c65c;
    }
E_1008c4d5:
    if (xi_ld8(self + (238)) == 3u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1008c604;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (238));
E_1008c4e3:
    if ((uint8_t)eax == 4u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1008c604;
    }
E_1008c4eb:
    if ((uint8_t)eax == 5u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1008c604;
    }
E_1008c4f3:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, edi), eax, edi, (*out_edx), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1008c65c;
    }
    edx = t6;
E_1008c502:
    if (xi_ld32(self + (368)) - 6u > 0x4du) goto L_1008c598;
    eax = xi_ld32(self + (368)) - 6u;
E_1008c514:
    switch (eax)
    {
    case 0: case 44: case 50: goto L_1008c523;
    case 28: goto L_1008c551;
    case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: goto L_1008c589;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 46: case 47: case 48: case 49: case 51: case 52: case 53: case 54: case 55: case 56: goto L_1008c598;
    default: XI_TRAP(0x08c51cu, "switch");
    }
    return;
L_1008c523: ;
E_1008c523:
    if (xi_ld32(self + (164)) == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1008c65c;
    }
    ecx = xi_ld32(self + (164));
E_1008c531:
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, ecx), eax, edi, (*out_edx), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((uint8_t)t15 == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1008c65c;
    }
    eax = t15;
E_1008c53e:
    t16 = xi_ld32(self + (368));
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0xcu;
    XiAtelBuff_SetStatusMotion(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t16, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    edx = t17;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1008c604: ;
E_1008c604:
    t29 = xi_ld32(self + (296)) | 0x20000000u;
    xi_st32(self + (296), (uint32_t)(t29));
    if ((t29 & 0x40000000u) != 0u)
    {
        eax = t29;
E_1008c61f:
        if (xi_ld8(self + (238)) == 3u) goto L_1008c652;
        eax = (eax & 0xffffff00u) | xi_ld8(self + (238));
E_1008c629:
        if ((uint8_t)eax == 4u) goto L_1008c652;
E_1008c62d:
        if ((uint8_t)eax == 5u) goto L_1008c652;
E_1008c631:
        pnx_esp = pnx_sp0_src - 0xcu;
        t30 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, edi), eax, edi, (*out_edx), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        if ((uint8_t)t30 == 0u) goto L_1008c65c;
        eax = t30;
E_1008c63c:
        t31 = xi_ld32(self + (160));
        pnx_esp = pnx_sp0_src - 0xcu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t31) + (0))) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t31), 0x306e6568u, (uint32_t)(uintptr_t)(t31), 0u);
L_1008c652: ;
E_1008c652:
        xi_st32(self + (296), (uint32_t)(xi_ld32(self + (296)) & 0xbfffffffu));
    }
L_1008c65c: ;
E_1008c65c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008c551: ;
E_1008c551:
    t9 = xi_ld32(self + (160));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
    t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t9), 0x74696e69u, (uint32_t)(uintptr_t)(t9), 0u);
    t12 = xi_ld32(self + (160));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
    t13 = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t12), 0x65746e69u, (uint32_t)(uintptr_t)(t12), 0u);
    t14 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (2008), (uint32_t)(0x20202020u));
    edx = t14;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    goto L_1008c604;
L_1008c589: ;
E_1008c589:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper(XI_CAST(struct XiSkeletonActor *, xi_ld32(self + (160))), 0u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    edx = t8;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    goto L_1008c604;
L_1008c598: ;
E_1008c598:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (0));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (164))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (160)))));
    t20 = (xi_ld32(self + (292)) >> 1u & 0xffffff00u) | (xi_ld32(self + (292)) >> 1u & 7u);
    *out_eax = t20;
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (0))) + (168))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (160)))), (uint32_t)(uintptr_t)(t20));
    t22 = xi_ld32(self + (160));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
    t23 = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t22), 0x74696e69u, (uint32_t)(uintptr_t)(t22), 0u);
    t24 = (*out_edx);
    t25 = xi_ld32(self + (160));
    XiSkeletonActor_XiSkeletonActor_refresh_parts_if_modeled(XI_CAST(struct XiSkeletonActor *, edi), t25, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, edi) + (2008), (uint32_t)(0x20202020u));
    t26 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)t19);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (0));
    t27 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (168))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (160)))), (uint32_t)(uintptr_t)(t26));
    t28 = (*out_edx);
    edx = t28;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)t19);
    goto L_1008c604;
}
