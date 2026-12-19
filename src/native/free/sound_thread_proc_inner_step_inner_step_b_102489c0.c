/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102489c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_thread_proc_inner_step_inner_step_b_102489c0.h"
#include "sound_stream_thread_second_shared_step_10246930.h"
#include "sound_stream_thread_shared_step_a_10246900.h"

void sound_thread_proc_inner_step_inner_step_b(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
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
    case 0x102489d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102489d5;
    case 0x102489e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102489e0;
    case 0x102489e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102489e9;
    case 0x102489fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102489fd;
    case 0x10248a03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248a03;
    case 0x10248a06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248a06;
    case 0x10248a0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248a0f;
    case 0x10248a18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248a18;
    case 0x10248a1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10248a1d;
    case 0x10248a24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10248a24;
    case 0x10248a3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10248a3d;
    case 0x10248a41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10248a41;
    case 0x10248a67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248a67;
    case 0x10248a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248a72;
    case 0x10248a80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248a80;
    case 0x10248a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10248a83;
    case 0x10248a8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10248a8a;
    case 0x10248a92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248a92;
    case 0x10248a96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248a96;
    case 0x10248a9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248a9c;
    case 0x10248aa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248aa6;
    case 0x10248aacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248aac;
    case 0x10248ab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248ab3;
    case 0x10248ab9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248ab9;
    case 0x10248abcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248abc;
    case 0x10248ac2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248ac2;
    case 0x10248ac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248ac8;
    case 0x10248acau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10248aca;
    case 0x10248ad0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10248ad0;
    case 0x10248aeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10248aea;
    default: break;
    }
E_102489c0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = (XI_GLOBAL(uint32_t, 0x10329104u));
    esi = (XI_GLOBAL(uint32_t, 0x106690c8u));
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_102489d5: ;
E_102489d5:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102489e0:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (108)) <= 0)
        {
            ecx = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
E_102489e9:
            t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
            t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (116));
            xi_st32(XI_PTR(unsigned char *, esi) + (108), (uint32_t)(eax - 1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)(t1 + t2));
            if ((int32_t)(eax - 1u) >= 1)
            {
                ecx = t1 + t2;
                edx = t1;
            }
            else
            {
                ecx = t1 + t2;
                edx = t1;
E_102489fd:
                t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
                if (t3 == 1u)
                {
E_10248a03:
                    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(0u));
                }
            }
E_10248a06:
            t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (208));
            if ((t4 & 0xc8u) == 0u)
            {
E_10248a0f:
                xi_st32(XI_PTR(unsigned char *, esi) + (204), (uint32_t)((uint32_t)((int32_t)ecx >> 0xcu)));
            }
E_10248a18:
            ecx = 1u;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
E_10248a1d:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (124)) > 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (124));
E_10248a24:
            t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (128));
            xi_st32(XI_PTR(unsigned char *, esi) + (124), (uint32_t)(eax - 1u));
            t6 = t5 + xi_ld32(XI_PTR(unsigned char *, esi) + (132));
            xi_st32(XI_PTR(unsigned char *, esi) + (128), (uint32_t)(t6));
            ecx = ecx + 1u;
            edx = t6;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
E_10248a3d:
        if (ecx != 0u)
        {
E_10248a41:
            t7 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (128)) >> 0xcu);
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            t8 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (112)) >> 0xcu);
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
            xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-20)));
            t9 = pnx_gcall(0x10248920u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)(loc_18));
            t10 = (*out_ecx);
            eax = t9;
            ecx = t10;
E_10248a67:
            t11 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
            *out_edx = t11;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
            (sound_stream_thread_shared_step_a(edi, t11, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t12 = (*out_edx);
            edx = t12;
E_10248a72:
            t13 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t13));
            t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t14));
            *out_ecx = t14;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
            (sound_stream_thread_second_shared_step(t14, t13, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            ecx = t15;
            edx = t16;
E_10248a80:
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    }
E_10248a83:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (60)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
E_10248a8a:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-24)));
        t17 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0u);   /* kernel32.dll!WaitForSingleObject */
        t18 = (*out_ecx);
        eax = t17;
        ecx = t18;
E_10248a92:
        if (eax != 0u)
        {
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
E_10248a96:
            t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t19));
            *out_edx = t19;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            pnx_gcall((uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t19));
            t20 = (*out_ecx);
            t21 = (*out_edx);
            ecx = t20;
            edx = t21;
E_10248a9c:
            t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(0u));
            if (t22 != 0u)
            {
                eax = t22;
E_10248aa6:
                xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
                *out_edx = edx;
                t23 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (72))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(eax));
                t24 = (*out_ecx);
                t25 = (*out_edx);
                ecx = t24;
                edx = t25;
E_10248aac:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_10248ab3:
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    t26 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
                    t27 = (*out_ecx);
                    t28 = (*out_edx);
                    ecx = t27;
                    edx = t28;
E_10248ab9:
                    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
                }
E_10248abc:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_10248ac2:
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
                    t29 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(eax));
                    t30 = (*out_ecx);
                    ecx = t30;
E_10248ac8:
                    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
                }
            }
E_10248aca:
            xi_st32(XI_PTR(unsigned char *, esi) + (192), (uint32_t)(0u));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    }
E_10248ad0:
    if (esi + 0xf4u < (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310u;
        esi = esi + 0xf4u;
        goto L_102489d5;
    }
E_10248aea:
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    return;
}
