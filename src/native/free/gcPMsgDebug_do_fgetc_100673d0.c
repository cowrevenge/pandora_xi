/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100673d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDebug_do_fgetc_100673d0.h"
#include "fn_10313d30_10313d30.h"
#include "fn_10313f6c_10313f6c.h"

uint32_t gcPMsgDebug_do_fgetc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100673d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100673d6;
    case 0x100673e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100673e6;
    case 0x100673eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100673ee;
    case 0x100673f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100673f3;
    case 0x10067400u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10067400;
    case 0x1006740du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006740d;
    case 0x1006741du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006741d;
    case 0x1006742eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006742e;
    case 0x1006743eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006743e;
    case 0x10067443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10067443;
    case 0x10067448u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10067448;
    case 0x10067456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10067456;
    case 0x1006745fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006745f;
    case 0x10067468u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10067468;
    case 0x10067475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10067475;
    case 0x1006747cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006747c;
    case 0x10067480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10067480;
    case 0x1006748du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006748d;
    case 0x10067491u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10067491;
    case 0x1006749eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006749e;
    case 0x100674adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100674ad;
    case 0x100674bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100674ba;
    case 0x100674cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100674cb;
    case 0x100674d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100674d0;
    case 0x100674d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100674d5;
    case 0x100674deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100674de;
    case 0x100674ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100674eb;
    case 0x100674efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100674ef;
    case 0x100674f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100674f3;
    case 0x10067505u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10067505;
    case 0x10067519u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10067519;
    case 0x1006751eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006751e;
    case 0x10067524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10067524;
    default: break;
    }
E_100673d0:
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = in_ebx;
L_100673d6: ;
E_100673d6:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = fn_10313f6c(arg1, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0x28u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = (ebx & 0xffffff00u) | (uint8_t)t1;
E_100673ee:
        if ((uint8_t)ebx != 0x2fu) goto L_10067443;
E_100673f3:
        *out_eax = eax;
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = fn_10313f6c(arg1, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((uint8_t)t4 != (uint8_t)ebx)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            goto L_1006747c;
        }
        eax = t4;
        ecx = t5;
        edx = t6;
E_10067400:
        *out_eax = eax;
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t7 = fn_10313f6c(arg1, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if ((uint8_t)t7 != 0x23u)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            goto L_1006742e;
        }
        eax = t7;
        ecx = t8;
        edx = t9;
E_1006740d:
        *out_eax = eax;
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t10 = fn_10313f6c(arg1, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if ((uint8_t)t10 == 0x23u)
        {
            ecx = t11;
            edx = t12;
            ebx = (ebx & 0xffffff00u) | (uint8_t)t10;
        }
        else
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            ebx = (ebx & 0xffffff00u) | (uint8_t)t10;
E_1006741d:
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (fn_10313d30(arg1, 0xffffffffu, 1u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            ecx = t13;
            edx = t14;
            ebx = (ebx & 0xffffff00u) | 0x23u;
        }
    }
    else
    {
        ecx = t2;
        edx = t3;
        ebx = (ebx & 0xffffff00u) | (uint8_t)t1;
E_100673e6:
        XI_GLOBAL(uint32_t, 0x1047bf5cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1047bf5cu)) + 1u);
;
    }
L_10067456: ;
E_10067456:
    if ((XI_GLOBAL(uint32_t, 0x1047bf5cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047bf5cu));
        goto L_100674cb;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1047bf5cu));
E_1006745f:
    if ((uint8_t)ebx != 0x20u) goto L_10067519;
E_10067468:
    if ((XI_GLOBAL(uint8_t, 0x1047bf60u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bf60u));
        goto L_100673d6;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bf60u));
E_10067475:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_1006742e: ;
E_1006742e:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t15 = fn_10313f6c(arg1, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((uint8_t)t15 == 0xau)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        ebx = (ebx & 0xffffff00u) | (uint8_t)t15;
        goto L_10067443;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    ebx = (ebx & 0xffffff00u) | (uint8_t)t15;
E_1006743e:
    if ((uint8_t)ebx != 0xffu) goto L_1006742e;
L_10067443: ;
E_10067443:
    if ((uint8_t)ebx == 0x22u)
    {
E_10067448:
        XI_GLOBAL(uint8_t, 0x1047bf60u) = (uint8_t)((XI_GLOBAL(uint8_t, 0x1047bf60u)) == 0u);
;
    }
    goto L_10067456;
L_1006747c: ;
E_1006747c:
    if ((uint8_t)eax != 0x2au) goto L_100674ba;
L_10067480: ;
E_10067480:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t18 = fn_10313f6c(arg1, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 == 0x2au)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_10067491;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_1006748d:
    if ((uint8_t)eax != 0xffu) goto L_10067480;
L_10067491: ;
E_10067491:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t21 = fn_10313f6c(arg1, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((uint8_t)t21 == 0x2fu)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        goto L_100674ad;
    }
    eax = t21;
    ecx = t22;
    edx = t23;
E_1006749e:
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t24 = (fn_10313d30(arg1, 0xffffffffu, 1u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
    goto L_10067480;
L_100674ad: ;
E_100674ad:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t27 = fn_10313f6c(arg1, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    ebx = (ebx & 0xffffff00u) | (uint8_t)t27;
    goto L_10067443;
L_100674ba: ;
E_100674ba:
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = (fn_10313d30(arg1, 0xffffffffu, 1u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    ecx = t30;
    edx = t31;
    ebx = (ebx & 0xffffff00u) | 0x2fu;
    goto L_10067456;
L_100674cb: ;
E_100674cb:
    if ((uint8_t)ebx == 0x20u) goto L_100674d5;
E_100674d0:
    if ((uint8_t)ebx != 9u) goto L_10067519;
L_100674d5: ;
E_100674d5:
    if ((XI_GLOBAL(uint8_t, 0x1047bf60u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bf60u));
        goto L_10067519;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bf60u));
L_100674de: ;
E_100674de:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t32 = fn_10313f6c(arg1, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if ((uint8_t)t32 == 0x20u)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        goto L_100674de;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
E_100674eb:
    if ((uint8_t)eax == 9u) goto L_100674de;
E_100674ef:
    if ((uint8_t)eax != 0x28u) goto L_10067505;
E_100674f3:
    t35 = (XI_GLOBAL(uint32_t, 0x1047bf5cu)) + 1u;
    XI_GLOBAL(uint32_t, 0x1047bf5cu) = (uint32_t)(t35);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (t35 & 0xffffff00u) | 0x28u;
L_10067505: ;
E_10067505:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t36 = (fn_10313d30(arg1, 0xffffffffu, 1u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (t36 & 0xffffff00u) | 0x20u;
L_10067519: ;
E_10067519:
    if ((uint8_t)ebx == 0x29u)
    {
E_1006751e:
        XI_GLOBAL(uint32_t, 0x1047bf5cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1047bf5cu)) - 1u);
;
    }
E_10067524:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
