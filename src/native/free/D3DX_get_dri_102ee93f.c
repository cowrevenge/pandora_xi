/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ee93f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_get_dri_102ee93f.h"

uint32_t D3DX_get_dri(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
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
    case 0x102ee955u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee955;
    case 0x102ee95eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee95e;
    case 0x102ee966u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee966;
    case 0x102ee973u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee973;
    case 0x102ee97cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee97c;
    case 0x102ee984u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee984;
    case 0x102ee992u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee992;
    case 0x102ee9a4u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee9a4;
    case 0x102ee9a8u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee9a8;
    case 0x102ee9b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee9b1;
    case 0x102ee9b9u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee9b9;
    case 0x102ee9c6u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee9c6;
    case 0x102ee9cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee9cf;
    case 0x102ee9d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee9d3;
    case 0x102ee9dbu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102ee9db;
    case 0x102eea11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102eea11;
    default: break;
    }
E_102ee93f:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (4)) != 0u)
    {
        edx = in_edx;
        ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (4));
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (0));
        goto L_102ee966;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
E_102ee955:
    *out_eax = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_102ee9cf;
    }
    edx = t2;
E_102ee95e:
    ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_102ee966: ;
E_102ee966:
    t3 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 8u;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = edi + 1u;
        loc_8 = t3;
        goto L_102ee984;
    }
    ecx = t3;
    loc_8 = t3;
E_102ee973:
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        goto L_102ee9cf;
    }
    edx = t5;
E_102ee97c:
    ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_102ee984: ;
E_102ee984:
    t6 = loc_8 + xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    if (t6 == 4u)
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        ebx = ebx - 1u;
        edi = edi + 1u;
    }
    else
    {
        ebx = ebx - 1u;
        edi = edi + 1u;
E_102ee992:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(9u));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
        t7 = (*out_edx);
        ecx = arg1;
        edx = t7;
    }
E_102ee9a4:
    if (ebx != 0u) goto L_102ee9b9;
E_102ee9a8:
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t9 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        eax = t8;
        goto L_102ee9cf;
    }
    edx = t9;
E_102ee9b1:
    ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_102ee9b9: ;
E_102ee9b9:
    t10 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 8u;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = edi + 1u;
        loc_8 = t10;
        goto L_102ee9db;
    }
    ecx = t10;
    loc_8 = t10;
E_102ee9c6:
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    if ((uint8_t)t11 != 0u) goto L_102ee9d3;
    eax = t11;
L_102ee9cf: ;
E_102ee9cf:
    eax = eax & 0xffffff00u;
L_102eea11: ;
E_102eea11:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_102ee9d3: ;
E_102ee9d3:
    ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_102ee9db: ;
E_102ee9db:
    t12 = loc_8 + xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x51u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(t12));
    pnx_esp = pnx_sp0_src - 0x1cu;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_st32(XI_PTR(unsigned char *, arg1) + (252), (uint32_t)(t12));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edi + 1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(ebx - 1u));
    eax = (t12 & 0xffffff00u) | 1u;
    goto L_102eea11;
    return eax;
}
