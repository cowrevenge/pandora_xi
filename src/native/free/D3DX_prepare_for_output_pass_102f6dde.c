/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6dde.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_prepare_for_output_pass_102f6dde.h"

void D3DX_prepare_for_output_pass(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    case 0x102f6df2u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6df2;
    case 0x102f6e1du: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6e1d;
    case 0x102f6e22u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6e22;
    case 0x102f6e27u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6e27;
    case 0x102f6e2cu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6e2c;
    case 0x102f6e31u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6e31;
    case 0x102f6e40u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6e40;
    case 0x102f6e45u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6e45;
    case 0x102f6e50u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6e50;
    case 0x102f6e5fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6e5f;
    case 0x102f6e79u: eax = in_eax; edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6e79;
    case 0x102f6e7eu: eax = in_eax; edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6e7e;
    case 0x102f6e88u: eax = in_eax; edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6e88;
    case 0x102f6e97u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6e97;
    case 0x102f6ea8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6ea8;
    case 0x102f6ec9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6ec9;
    case 0x102f6ed0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6ed0;
    case 0x102f6eedu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6eed;
    case 0x102f6ef8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6ef8;
    case 0x102f6f07u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f6f07;
    default: break;
    }
E_102f6dde:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (380))) + (8)) == 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (380));
E_102f6e1d:
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (74)) == 0u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
E_102f6e22:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (116)) != 0u)
            {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx;
            }
            else
            {
E_102f6e27:
                if (xi_ld8(XI_PTR(unsigned char *, arg1) + (80)) == 0u) goto L_102f6e40;
E_102f6e2c:
                if (xi_ld8(XI_PTR(unsigned char *, arg1) + (90)) == 0u) goto L_102f6e40;
E_102f6e31:
                t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
                xi_st32(XI_PTR(unsigned char *, arg1) + (420), (uint32_t)(t6));
                xi_st8(XI_PTR(unsigned char *, edi) + (8), (uint8_t)(1u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx;
            }
        }
L_102f6e5f: ;
E_102f6e5f:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (408))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        *out_edx = t10;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (388))) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t9));
        t11 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (65)) != 0u)
        {
            edx = t11;
        }
        else
        {
            edx = t11;
E_102f6e79:
            if (xi_ld8(XI_PTR(unsigned char *, edi) + (16)) == 0u)
            {
E_102f6e7e:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (416))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
                t12 = (*out_edx);
                edx = t12;
            }
E_102f6e88:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (412))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
            t13 = (*out_edx);
            if (xi_ld8(XI_PTR(unsigned char *, arg1) + (74)) == 0u)
            {
                ecx = arg1;
                edx = t13;
            }
            else
            {
                edx = t13;
E_102f6e97:
                t14 = xi_ld8(XI_PTR(unsigned char *, edi) + (8));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (420))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t14));
                t15 = (*out_edx);
                ecx = t14;
                edx = t15;
            }
E_102f6ea8:
            t16 = -(xi_ld8(XI_PTR(unsigned char *, edi) + (8)) != 0u) & 3u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (392))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t16));
            t17 = (*out_ecx);
            t18 = (*out_edx);
            *out_edx = t18;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (384))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t17));
            t19 = (*out_edx);
            edx = t19;
        }
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (380));
E_102f6df2:
        xi_st8(XI_PTR(unsigned char *, edi) + (8), (uint8_t)(0u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (420))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        *out_edx = t2;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (392))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        *out_edx = t4;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (384))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
        t5 = (*out_edx);
        edx = t5;
    }
E_102f6ec9:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
E_102f6ed0:
        t20 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(t20));
        t21 = xi_ld32(XI_PTR(unsigned char *, edi) + (12)) + (xi_ld8(XI_PTR(unsigned char *, edi) + (8)) != 0u) + 1u;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (16), (uint32_t)(t21));
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (64)) == 0u)
        {
            eax = t21;
        }
        else
        {
E_102f6eed:
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (396))) + (17)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
            }
            else
            {
E_102f6ef8:
                t22 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
                xi_st32(XI_PTR(unsigned char *, t22) + (16), (uint32_t)((xi_ld8(XI_PTR(unsigned char *, arg1) + (90)) != 0u) + xi_ld32(XI_PTR(unsigned char *, t22) + (16)) + 1u));
                eax = t22;
            }
        }
    }
E_102f6f07:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_102f6e40: ;
E_102f6e40:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (88)) == 0u)
    {
E_102f6e50:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x2du));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t8 = (*out_edx);
        ecx = arg1;
        edx = t8;
    }
    else
    {
E_102f6e45:
        t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
        xi_st32(XI_PTR(unsigned char *, arg1) + (420), (uint32_t)(t7));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    goto L_102f6e5f;
}
