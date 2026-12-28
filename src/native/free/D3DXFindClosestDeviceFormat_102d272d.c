/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d272d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXFindClosestDeviceFormat_102d272d.h"
#include "D3DXDebugMute_102daf63.h"
#include "D3DXScoreFormat_102d264a.h"

uint32_t D3DXFindClosestDeviceFormat(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x114u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
    uint32_t loc_f0;
    uint32_t loc_f4;
    uint32_t loc_f8;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102d2744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-248)); in_esi = xi_ld32(pnx_sp0 + (-244)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-248)); *out_esi = xi_ld32(pnx_sp0 + (-244)); goto E_102d2744;
    case 0x102d274cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-248)); in_esi = xi_ld32(pnx_sp0 + (-244)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-248)); *out_esi = xi_ld32(pnx_sp0 + (-244)); goto E_102d274c;
    case 0x102d2756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102d2756;
    case 0x102d2763u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102d2763;
    case 0x102d276du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d276d;
    case 0x102d2784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2784;
    case 0x102d278au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d278a;
    case 0x102d2790u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2790;
    case 0x102d27afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102d27af;
    case 0x102d27b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d27b3;
    case 0x102d27bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d27bc;
    case 0x102d27c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d27c2;
    case 0x102d27c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102d27c9;
    case 0x102d27ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102d27ce;
    case 0x102d27d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102d27d2;
    case 0x102d27d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102d27d4;
    case 0x102d27dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102d27dc;
    case 0x102d27e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d27e0;
    case 0x102d27ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d27eb;
    case 0x102d27edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d27ed;
    case 0x102d27efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d27ef;
    case 0x102d27f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d27f6;
    case 0x102d27fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102d27fc;
    case 0x102d2800u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d2800;
    case 0x102d2807u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102d2807;
    default: break;
    }
E_102d272d:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    t1 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(1u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xf8u);

    *out_eax = (uint32_t)(uintptr_t)((D3DXDebugMute(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, (*out_eax), in_ebp, ebx, edi, in_edx, esi, in_ebp, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t2 = (*out_edx);
    edx = t2;
E_102d2744:
    if (arg_0x4 == 0u)
    {
        ecx = 1u;
        loc_4 = in_ebp;
        loc_f0 = in_ebx;
        loc_f4 = in_esi;
        loc_f8 = in_edi;
    }
    else
    {
        esi = arg_0x4;
E_102d274c:
        xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        xi_st32(pnx_sp0 + (-256), (uint32_t)(esi));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xf8u);

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t3 = (*out_edx);
        edx = t3;
E_102d2756:
        xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
        xi_st32(pnx_sp0 + (-256), (uint32_t)(esi));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xf8u);

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
        t4 = (*out_edx);
        edx = t4;
E_102d2763:
        xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-256), (uint32_t)(esi));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xf8u);

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_f4 = xi_ld32(pnx_sp0 + (-244));
        loc_f8 = xi_ld32(pnx_sp0 + (-248));
    }
E_102d276d:
    t7 = (XI_GLOBAL(uint32_t, 0x103cc408u));
    if (t7 <= 0x10345730u)
    {
        edi = 0x10345708u;
        goto L_102d27ef;
    }
    ebx = 0xffffffffu;
    esi = 0x10345730u;
    edi = 0x10345708u;
L_102d2784: ;
E_102d2784:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_102d27e0;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_102d278a:
    t8 = arg_0x4;
    if (t8 == 0u) goto L_102d27b3;
E_102d2790:
    xi_st32(pnx_sp0 + (-252), (uint32_t)(ecx));
    t9 = arg_0xc;
    xi_st32(pnx_sp0 + (-256), (uint32_t)(t9));
    t10 = arg_0x8;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t10));
    t11 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t11));
    t12 = xi_ld32(pnx_sp0 + (-236));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t12));
    t13 = xi_ld32(pnx_sp0 + (-232));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t13));
    t14 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t14));
    *out_eax = t14;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (0));
    t15 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xf8u);

    t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (40))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(ecx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_102d27af:
    if ((int32_t)eax < 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_f4 = xi_ld32(pnx_sp0 + (-244));
        loc_f8 = xi_ld32(pnx_sp0 + (-248));
        goto L_102d27e0;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_f4 = xi_ld32(pnx_sp0 + (-244));
    loc_f8 = xi_ld32(pnx_sp0 + (-248));
L_102d27b3: ;
E_102d27b3:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0)) == xi_ld32(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = arg_0x10;
        goto L_102d27ed;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
    ecx = arg_0x10;
E_102d27bc:
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    if (t19 != 0u)
    {
E_102d27c2:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xf8u);

        t20 = D3DXScoreFormat(XI_CAST(unsigned char *, ecx), esi, (uint32_t *)(uintptr_t)(out_edx));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
E_102d27c9:
        if (eax == 0xffffffffu)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_f4 = xi_ld32(pnx_sp0 + (-244));
            loc_f8 = xi_ld32(pnx_sp0 + (-248));
        }
        else
        {
E_102d27ce:
            if (eax > ebx)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_f0 = xi_ld32(pnx_sp0 + (-240));
                loc_f4 = xi_ld32(pnx_sp0 + (-244));
                loc_f8 = xi_ld32(pnx_sp0 + (-248));
            }
            else
            {
                zf = eax == ebx;
E_102d27d2:
                if (!zf) goto L_102d27dc;
E_102d27d4:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) >= xi_ld32(XI_PTR(unsigned char *, edi) + (8)))
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_f0 = xi_ld32(pnx_sp0 + (-240));
                    loc_f4 = xi_ld32(pnx_sp0 + (-244));
                    loc_f8 = xi_ld32(pnx_sp0 + (-248));
                    goto L_102d27e0;
                }
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
L_102d27dc: ;
E_102d27dc:
                ebx = eax;
                edi = esi;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_f0 = xi_ld32(pnx_sp0 + (-240));
                loc_f4 = xi_ld32(pnx_sp0 + (-244));
                loc_f8 = xi_ld32(pnx_sp0 + (-248));
            }
        }
    }
L_102d27e0: ;
E_102d27e0:
    if (esi + 0x24u < (XI_GLOBAL(uint32_t, 0x103cc408u)))
    {
        esi = esi + 0x24u;
        goto L_102d2784;
    }
E_102d27eb:
L_102d27ef: ;
E_102d27ef:
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-8));
E_102d27f6:
        xi_st32(pnx_sp0 + (-252), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        t23 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xf8u);

        t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(eax));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        eax = t24;
        ecx = t25;
        edx = t26;
E_102d27fc:
        t27 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_f4 = xi_ld32(pnx_sp0 + (-244));
        loc_f8 = xi_ld32(pnx_sp0 + (-248));
    }
E_102d2800:
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xf8u);

    *out_eax = (D3DXDebugMute(0u, XI_CAST(unsigned char *, ecx), 0u, (*out_eax), in_ebp, ebx, edi, edx, esi, in_ebp, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t28 = (*out_edx);
    edx = t28;
E_102d2807:
    *out_ebx = xi_ld32(pnx_sp0 + (-240));
    *out_esi = xi_ld32(pnx_sp0 + (-244));
    *out_edi = xi_ld32(pnx_sp0 + (-248));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_102d27ed: ;
E_102d27ed:
    edi = esi;
    goto L_102d27ef;
    return eax;
}
