/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10248b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_thread_proc_inner_step_inner_step_a_10248b00.h"
#include "sound_stream_thread_shared_step_a_10246900.h"

void sound_thread_proc_inner_step_inner_step_a(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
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
    uint32_t t3;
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
    case 0x10248b18u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248b18;
    case 0x10248b1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248b1f;
    case 0x10248b37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248b37;
    case 0x10248b3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248b3d;
    case 0x10248b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10248b47;
    case 0x10248b83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10248b83;
    case 0x10248b91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10248b91;
    case 0x10248b9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10248b9b;
    case 0x10248ba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10248ba2;
    case 0x10248bb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10248bb2;
    case 0x10248bb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10248bb9;
    case 0x10248bc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10248bc6;
    case 0x10248bd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10248bd3;
    case 0x10248bd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10248bd9;
    case 0x10248be5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10248be5;
    case 0x10248bf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10248bf6;
    default: break;
    }
E_10248b00:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u))) + (148)) < 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = (XI_GLOBAL(uint32_t, 0x106690b8u));
        loc_c = in_esi;
        goto L_10248b9b;
    }
    esi = (XI_GLOBAL(uint32_t, 0x106690b8u));
E_10248b18:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (72)) <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_c = in_esi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
E_10248b1f:
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
        t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
        xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(eax - 1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(t1 + t2));
        if ((int32_t)(eax - 1u) >= 1)
        {
            eax = t1 + t2;
        }
        else
        {
            eax = t1 + t2;
E_10248b37:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (84)) == 1u)
            {
E_10248b3d:
                xi_st32(XI_PTR(unsigned char *, esi) + (148), (uint32_t)(0xffffffffu));
            }
        }
E_10248b47:
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x40u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        t3 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (184)) * 4u)) * (uint32_t)((int32_t)eax >> 0xcu)) >> 0xcu);
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_edx = t3;
        xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x10248920u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(in_esi));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
        {
            ecx = t4;
            edx = t5;
            loc_c = in_esi;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            ecx = t4;
E_10248b83:
            t6 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
            *out_ecx = ecx;
            *out_edx = t6;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            (sound_stream_thread_shared_step_a(eax, t6, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            ecx = t7;
            edx = t8;
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    }
E_10248b91:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (148)) >= 0) goto L_10248bf6;
L_10248b9b: ;
E_10248b9b:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
E_10248ba2:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (56));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t9));
        *out_eax = t9;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t10 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t9), 0u);   /* kernel32.dll!WaitForSingleObject */
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (t10 != 0u)
        {
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
            ecx = t11;
            edx = t12;
E_10248bb2:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10248bb9:
                xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
                *out_edx = edx;
                t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (72))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(eax));
                t14 = (*out_ecx);
                t15 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
                {
                    ecx = t14;
                    edx = t15;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                    ecx = t14;
E_10248bc6:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
                    t17 = (*out_ecx);
                    t18 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
                    ecx = t17;
                    edx = t18;
                }
E_10248bd3:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_10248bd9:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
                    *out_eax = eax;
                    t19 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    t20 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(eax));
                    t21 = (*out_ecx);
                    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
                    eax = t20;
                    ecx = t21;
                }
            }
E_10248be5:
            t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (56));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t22));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329104u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t22));   /* kernel32.dll!CloseHandle */
            xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(0u));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    }
L_10248bf6: ;
E_10248bf6:
    *out_esi = loc_c;
    return;
}
