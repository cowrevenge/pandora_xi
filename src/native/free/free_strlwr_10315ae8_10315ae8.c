/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315ae8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_strlwr_10315ae8_10315ae8.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10317500_10317500.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_strlwr_10315ae8(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t sp2;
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
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10315afcu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10315afc;
    case 0x10315b0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315b0a;
    case 0x10315b11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315b11;
    case 0x10315b16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315b16;
    case 0x10315b1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315b1b;
    case 0x10315b21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315b21;
    case 0x10315b26u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10315b26;
    case 0x10315b32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10315b32;
    case 0x10315b3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10315b3a;
    case 0x10315b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10315b41;
    case 0x10315b48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10315b48;
    case 0x10315b52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10315b52;
    case 0x10315b55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315b55;
    case 0x10315b5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315b5e;
    case 0x10315b63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315b63;
    case 0x10315b6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10315b6a;
    case 0x10315b6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315b6d;
    case 0x10315b74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10315b74;
    case 0x10315b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10315b82;
    case 0x10315b89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10315b89;
    case 0x10315b8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10315b8e;
    case 0x10315b93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10315b93;
    case 0x10315b99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10315b99;
    case 0x10315b9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315b9b;
    case 0x10315bb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315bb2;
    case 0x10315bbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315bbb;
    case 0x10315bc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315bc1;
    case 0x10315bc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315bc9;
    case 0x10315be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315be0;
    case 0x10315be7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315be7;
    case 0x10315bf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315bf2;
    case 0x10315bf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315bf4;
    case 0x10315bfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315bfb;
    case 0x10315c02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315c02;
    case 0x10315c05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315c05;
    case 0x10315c0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315c0c;
    case 0x10315c14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10315c14;
    case 0x10315c18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10315c18;
    default: break;
    }
E_10315ae8:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    t1 = (XI_GLOBAL(uint32_t, 0x109b27b8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    if (t1 != 0u)
    {
E_10315b26:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x109f8410u));
        *out_eax = in_eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329198u))), 0x10u, 0u, 0u, 0u, 1u, 0x109f8410u);   /* kernel32.dll!InterlockedIncrement */
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
E_10315b32:
        t8 = (XI_GLOBAL(uint32_t, 0x109f840cu));
        if (t8 == 0u)
        {
E_10315b52:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            loc_8 = 0u;
        }
        else
        {
E_10315b3a:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x109f8410u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

            t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329194u))), 0x10u, 0u, 0u, 0u, 1u, 0x109f8410u);   /* kernel32.dll!InterlockedDecrement */
            t10 = (*out_ecx);
            t11 = (*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
E_10315b41:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x13u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

            *out_eax = (free_lock_1031d016(0u, XI_CAST(unsigned char *, ecx), 0x13u, ebp, ebx, edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t12 = (*out_edx);
            edx = t12;
E_10315b48:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
            ecx = 0x13u;
            loc_8 = 1u;
        }
E_10315b55:
        if ((XI_GLOBAL(uint32_t, 0x109b27b8u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x109b27b8u));
E_10315b9b:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
            t17 = arg_0x4;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x100u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
            *out_esi = 0x100u;
            *out_edi = 0x109f8410u;
            *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x18u;

            t18 = pnx_gcall_at(pnx_esp, 0x1031edeau, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 8u, (uint32_t)(uintptr_t)(eax), 0x100u, (uint32_t)(uintptr_t)(t17), 0xffffffffu, 0u, 0u, 0u, 1u);
            t19 = (*out_ecx);
            t20 = (*out_edx);
            t21 = machine_ebp;
            t22 = machine_edi;
            t23 = machine_esi;
            eax = t18;
            ecx = t19;
            edx = t20;
            ebp = t21;
            esi = t23;
            edi = t22;
E_10315bb2:
            if (eax != 0u)
            {
                ebx = eax;
E_10315bbb:
                xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x18u;

                t24 = fn_10312fd6(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx));
                t25 = (*out_edx);
                eax = t24;
                edx = t25;
E_10315bc1:
                t26 = xi_ld32(pnx_sp0 + (-28));
                xi_st32(XI_PTR(unsigned char *, ebp) + (-8), (uint32_t)(eax));
                if (eax == 0u)
                {
                    ecx = t26;
                }
                else
                {
                    ecx = t26;
E_10315bc9:
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
                    t27 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t27));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b27b8u))));
                    *out_ebx = ebx;
                    *out_esi = esi;
                    *out_edi = edi;
                    *out_ebp = ebp;
                    *out_eax = eax;
                    pnx_esp = pnx_sp0_src - 0x18u;

                    t28 = pnx_gcall_at(pnx_esp, 0x1031edeau, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 8u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b27b8u))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t27), 0xffffffffu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ebx), 0u, 1u);
                    t29 = (*out_ecx);
                    t30 = (*out_edx);
                    t31 = machine_ebp;
                    t32 = machine_edi;
                    eax = t28;
                    ecx = t29;
                    edx = t30;
                    ebp = t31;
                    edi = t32;
E_10315be0:
                    if (eax != 0u)
                    {
E_10315be7:
                        t33 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-8));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(t33));
                        t34 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(t34));
                        *out_edi = edi;
                        *out_eax = eax;
                        pnx_esp = pnx_sp0_src - 0x18u;

                        t35 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), t34, (*out_eax), edi, edx, (pnx_esp - 0xcu), &pnx_callee_edi);
                        t36 = (*out_edx);
                        t37 = machine_edi;
                        eax = t35;
                        edx = t36;
                        edi = t37;
E_10315bf2:
                        ecx = xi_ld32(pnx_sp0 + (-28));
                    }
                }
            }
E_10315bf4:
            t38 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
            if (t38 == 0u)
            {
                ebx = xi_ld32(pnx_sp0 + (-24));
E_10315c05:
                xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

                t41 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329194u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));   /* kernel32.dll!InterlockedDecrement */
                t42 = (*out_ecx);
                t43 = (*out_edx);
                eax = t41;
                ecx = t42;
                edx = t43;
            }
            else
            {
                ebx = xi_ld32(pnx_sp0 + (-24));
E_10315bfb:
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x13u));
                *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

                t39 = free_unlock_1031d077(0x13u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t40 = (*out_edx);
                eax = t39;
                edx = t40;
E_10315c02:
                ecx = 0x13u;
            }
E_10315c0c:
            t44 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-8));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t44));
            *out_ebx = ebx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

            *out_eax = (fn_10312eed(XI_CAST(unsigned char *, ecx), t44, ebp, ebx, edi, edx, esi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t45 = (*out_edx);
            edx = t45;
E_10315c14:
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x109b27b8u));
E_10315b5e:
            if (loc_8 == 0u)
            {
E_10315b6d:
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x109f8410u));
                *out_ecx = ecx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329194u))), 0x10u, 0u, 0u, 0u, 1u, 0x109f8410u);   /* kernel32.dll!InterlockedDecrement */
                t13 = (*out_ecx);
                ecx = t13;
            }
            else
            {
E_10315b63:
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x13u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

                *out_eax = free_unlock_1031d077(0x13u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_10315b6a:
                ecx = 0x13u;
            }
E_10315b74:
            t14 = arg_0x4;
            t15 = xi_ld8(XI_PTR(unsigned char *, t14) + (0));
            if ((uint8_t)t15 == 0u)
            {
                eax = t14;
                edx = t14;
                ebx = in_ebx;
                ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                goto L_10315c18;
            }
            eax = t14;
            edx = t14;
L_10315b82: ;
E_10315b82:
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0)) < 65)
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            }
            else
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
E_10315b89:
                if ((int8_t)ecx <= 90)
                {
E_10315b8e:
                    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)((uint8_t)ecx + 0x20u)));
                    ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 0x20u);
                }
            }
E_10315b93:
            t16 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
            if ((uint8_t)t16 != 0u)
            {
                edx = edx + 1u;
                goto L_10315b82;
            }
            edx = edx + 1u;
E_10315b99:
            ebx = in_ebx;
            ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
    }
    else
    {
E_10315afc:
        t2 = arg_0x4;
        t3 = xi_ld8(XI_PTR(unsigned char *, t2) + (0));
        if ((uint8_t)t3 == 0u)
        {
            eax = t2;
            edx = t2;
            ebx = in_ebx;
            ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
            loc_10 = in_esi;
            loc_14 = in_edi;
            goto L_10315c18;
        }
        eax = t2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = t2;
        loc_10 = in_esi;
        loc_14 = in_edi;
L_10315b0a: ;
E_10315b0a:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0)) < 65)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
E_10315b11:
            if ((int8_t)ecx <= 90)
            {
E_10315b16:
                xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)((uint8_t)ecx + 0x20u)));
                ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 0x20u);
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
        }
E_10315b1b:
        t4 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        if ((uint8_t)t4 != 0u)
        {
            edx = edx + 1u;
            goto L_10315b0a;
        }
        edx = edx + 1u;
E_10315b21:
        ebx = in_ebx;
        ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    }
L_10315c18: ;
E_10315c18:
    sp2 = ebp;
    if (sp2 + 4u != (uint32_t)(pnx_sp0_src + (uint32_t)(0))) XI_TRAP(0x10315c1bu, "returns from another frame");
    *out_ebx = ebx;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    *out_edx = edx;
    return eax;
    return eax;
}
