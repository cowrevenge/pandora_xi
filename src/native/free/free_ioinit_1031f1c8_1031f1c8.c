/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f1c8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ioinit_1031f1c8_1031f1c8.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_amsg_exit_1031680c_1031680c.h"

void free_ioinit_1031f1c8(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x5cu;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_8;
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
;
    switch (pnx_entry)
    {
    case 0x1031f1dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_1031f1db;
    case 0x1031f1e2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031f1e2;
    case 0x1031f1eau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_1031f1ea;
    case 0x1031f200u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031f200;
    case 0x1031f204u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031f204;
    case 0x1031f222u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031f222;
    case 0x1031f22cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f22c;
    case 0x1031f237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f237;
    case 0x1031f242u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f242;
    case 0x1031f256u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f256;
    case 0x1031f258u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f258;
    case 0x1031f260u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f260;
    case 0x1031f265u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f265;
    case 0x1031f26fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f26f;
    case 0x1031f274u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f274;
    case 0x1031f283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f283;
    case 0x1031f287u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f287;
    case 0x1031f2a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f2a3;
    case 0x1031f2aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f2ae;
    case 0x1031f2b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f2b0;
    case 0x1031f2b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f2b6;
    case 0x1031f2bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f2bc;
    case 0x1031f2c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f2c6;
    case 0x1031f2ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f2cc;
    case 0x1031f2d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f2d0;
    case 0x1031f2d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f2d7;
    case 0x1031f2dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f2db;
    case 0x1031f2feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f2fe;
    case 0x1031f308u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f308;
    case 0x1031f30au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f30a;
    case 0x1031f31cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f31c;
    case 0x1031f324u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f324;
    case 0x1031f329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f329;
    case 0x1031f333u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f333;
    case 0x1031f33au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f33a;
    case 0x1031f341u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f341;
    case 0x1031f348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f348;
    case 0x1031f34cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f34c;
    case 0x1031f358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f358;
    case 0x1031f35eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f35e;
    case 0x1031f363u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f363;
    case 0x1031f369u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031f369;
    case 0x1031f36du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f36d;
    case 0x1031f373u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f373;
    case 0x1031f37fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031f37f;
    default: break;
    }
E_1031f1c8:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x480u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);

    t1 = fn_10312fd6(0x480u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1031f1db:
    if (eax != 0u)
    {
        esi = eax;
        goto L_1031f1ea;
    }
E_1031f1e2:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1bu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);

    *out_eax = free_amsg_exit_1031680c(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1bu, in_ebp, ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    XI_TRAP(0x1031f1e4u, "no way on");
L_1031f1ea: ;
E_1031f1ea:
    XI_GLOBAL(uint32_t, 0x109f82e0u) = (uint32_t)(esi);
;
    XI_GLOBAL(uint32_t, 0x109f83e0u) = (uint32_t)(0x20u);
;
    eax = esi + 0x480u;
    loc_4 = in_ebp;
    loc_50 = in_ebx;
    loc_54 = in_esi;
    loc_58 = in_edi;
L_1031f200: ;
E_1031f200:
    if (esi >= eax) goto L_1031f222;
E_1031f204:
    t3 = xi_ld8(XI_PTR(unsigned char *, esi) + (4));
    xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xffffffffu));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, esi) + (5), (uint8_t)(0xau));
    eax = (XI_GLOBAL(uint32_t, 0x109f82e0u)) + 0x480u;
    esi = esi + 0x24u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    goto L_1031f200;
L_1031f222: ;
E_1031f222:
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    *out_ecx = 0x480u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329204u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));   /* kernel32.dll!GetStartupInfoA */
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
E_1031f22c:
    t8 = xi_ld16(pnx_sp0 + (-26));
    if ((uint16_t)t8 != 0u)
    {
E_1031f237:
        if (xi_ld32(pnx_sp0 + (-24)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-24));
E_1031f242:
            t9 = eax + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 4u;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) < 2048)
            {
                ebx = eax + 4u;
                edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                loc_8 = t9;
            }
            else
            {
                ebx = eax + 4u;
                loc_8 = t9;
E_1031f256:
                edi = 0x800u;
            }
E_1031f258:
            t10 = (XI_GLOBAL(uint32_t, 0x109f83e0u));
            if ((int32_t)t10 < (int32_t)edi)
            {
E_1031f260:
                eax = 0x800u;
                esi = 0x109f82e4u;
L_1031f265: ;
E_1031f265:
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0x480u));
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);

                t11 = fn_10312fd6(0x480u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx));
                t12 = (*out_edx);
                eax = t11;
                edx = t12;
E_1031f26f:
                if (eax == 0u) goto L_1031f2b0;
E_1031f274:
                t13 = (XI_GLOBAL(uint32_t, 0x109f83e0u));
                XI_GLOBAL(uint32_t, 0x109f83e0u) = (uint32_t)(t13 + 0x20u);
;
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(eax));
                ecx = eax + 0x480u;
L_1031f283: ;
E_1031f283:
                if (eax >= ecx) goto L_1031f2a3;
E_1031f287:
                t14 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
                xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)(0u));
                t15 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xffffffffu));
                t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
                xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)(0xau));
                eax = eax + 0x24u;
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 0x480u;
                goto L_1031f283;
            }
L_1031f2b6: ;
E_1031f2b6:
            if ((int32_t)edi <= 0) goto L_1031f308;
            esi = 0u;
L_1031f2bc: ;
E_1031f2bc:
            if (xi_ld32(XI_PTR(unsigned char *, loc_8) + (0)) != 0xffffffffu)
            {
                eax = loc_8;
                ecx = xi_ld32(XI_PTR(unsigned char *, loc_8) + (0));
E_1031f2c6:
                if (xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) & 1u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
E_1031f2cc:
                    if ((eax & 8u) != 0u) goto L_1031f2db;
E_1031f2d0:
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(ecx));
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);

                    t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290e8u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));   /* kernel32.dll!GetFileType */
                    t19 = (*out_edx);
                    eax = t18;
                    edx = t19;
E_1031f2d7:
                    if (eax == 0u)
                    {
                        loc_8 = xi_ld32(pnx_sp0 + (-8));
                        goto L_1031f2fe;
                    }
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_1031f2db: ;
E_1031f2db:
                    t20 = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)esi >> 5u) * 4u));
                    t21 = xi_ld32(XI_PTR(unsigned char *, loc_8) + (0));
                    xi_st32(XI_PTR(unsigned char *, (esi & 0x1fu) * 0x24u + t20), (uint32_t)(t21));
                    xi_st8(XI_PTR(unsigned char *, (esi & 0x1fu) * 0x24u + t20 + 4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (0))));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                }
            }
L_1031f2fe: ;
E_1031f2fe:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 4u));
            if ((int32_t)(esi + 1u) < (int32_t)edi)
            {
                ebx = ebx + 1u;
                esi = esi + 1u;
                loc_8 = loc_8 + 4u;
                goto L_1031f2bc;
            }
        }
    }
L_1031f308: ;
E_1031f308:
    ebx = 0u;
L_1031f30a: ;
E_1031f30a:
    t22 = xi_ld32(XI_PTR(unsigned char *, ebx * 0x24u + (XI_GLOBAL(uint32_t, 0x109f82e0u))));
    if (t22 != 0xffffffffu)
    {
        eax = ebx * 9u;
        ecx = (XI_GLOBAL(uint32_t, 0x109f82e0u));
        esi = ebx * 0x24u + (XI_GLOBAL(uint32_t, 0x109f82e0u));
E_1031f369:
        t31 = xi_ld8(XI_PTR(unsigned char *, esi) + (4));
        xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)((uint8_t)(t31 | 0x80u)));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x109f82e0u));
        esi = ebx * 0x24u + (XI_GLOBAL(uint32_t, 0x109f82e0u));
E_1031f31c:
        xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)(0x81u));
        if (ebx != 0u)
        {
E_1031f329:
            eax = -(ebx != 1u) - 0xbu;
        }
        else
        {
E_1031f324:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0xfffffff6u));
            eax = 0xfffffff6u;
        }
E_1031f333:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);

        t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103292bcu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* kernel32.dll!GetStdHandle */
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
E_1031f33a:
        if (eax == 0xffffffffu) goto L_1031f358;
        edi = eax;
E_1031f341:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);

        t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290e8u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));   /* kernel32.dll!GetFileType */
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
E_1031f348:
        if (eax == 0u) goto L_1031f358;
E_1031f34c:
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edi));
        if ((uint8_t)eax != 2u)
        {
            eax = (uint8_t)eax;
            goto L_1031f35e;
        }
        eax = (uint8_t)eax;
L_1031f358: ;
E_1031f358:
        t30 = xi_ld8(XI_PTR(unsigned char *, esi) + (4));
        xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)((uint8_t)(t30 | 0x40u)));
    }
L_1031f36d: ;
E_1031f36d:
    if ((int32_t)(ebx + 1u) < 3)
    {
        ebx = ebx + 1u;
        goto L_1031f30a;
    }
E_1031f373:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-92), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f83e0u))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103292b8u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f83e0u))));   /* kernel32.dll!SetHandleCount */
E_1031f37f:
    *out_ebx = xi_ld32(pnx_sp0 + (-80));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_1031f2a3: ;
E_1031f2a3:
    t17 = (XI_GLOBAL(uint32_t, 0x109f83e0u));
    if ((int32_t)t17 < (int32_t)edi)
    {
        esi = esi + 4u;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_1031f265;
    }
E_1031f2ae:
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_1031f2b6;
L_1031f2b0: ;
E_1031f2b0:
    edi = (XI_GLOBAL(uint32_t, 0x109f83e0u));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_1031f2b6;
L_1031f35e: ;
E_1031f35e:
    if (eax == 3u)
    {
E_1031f363:
        t29 = xi_ld8(XI_PTR(unsigned char *, esi) + (4));
        xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)((uint8_t)(t29 | 8u)));
    }
    goto L_1031f36d;
}
