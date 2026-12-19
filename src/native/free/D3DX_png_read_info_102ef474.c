/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef474.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_read_info_102ef474.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_get_uint_32_102f76da.h"
#include "D3DX_png_handle_unknown_102f8787.h"
#include "D3DX_png_reset_crc_102f20e1.h"
#include "D3DX_png_sig_cmp_102f2029.h"

void D3DX_png_read_info(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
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
    case 0x102ef487u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ef487;
    case 0x102ef4bau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_102ef4ba;
    case 0x102ef4bfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_102ef4bf;
    case 0x102ef4d7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_102ef4d7;
    case 0x102ef4deu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_102ef4de;
    case 0x102ef4e3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef4e3;
    case 0x102ef4ebu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ef4eb;
    case 0x102ef4f1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef4f1;
    case 0x102ef525u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef525;
    case 0x102ef531u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef531;
    case 0x102ef53cu: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef53c;
    case 0x102ef548u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef548;
    case 0x102ef553u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef553;
    case 0x102ef55fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef55f;
    case 0x102ef56au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef56a;
    case 0x102ef578u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef578;
    case 0x102ef57fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef57f;
    case 0x102ef58au: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef58a;
    case 0x102ef591u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef591;
    case 0x102ef59cu: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef59c;
    case 0x102ef5a1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_102ef5a1;
    case 0x102ef5a9u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef5a9;
    case 0x102ef5b0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef5b0;
    case 0x102ef5b7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef5b7;
    case 0x102ef5beu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef5be;
    case 0x102ef5c7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef5c7;
    case 0x102ef5cbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef5cb;
    case 0x102ef5d0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef5d0;
    case 0x102ef5d8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef5d8;
    default: break;
    }
E_102ef474:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (284)) >= 8u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102ef4eb;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (284));
E_102ef487:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
    t1 = 8u - (uint8_t)eax;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    t2 = arg2 + (uint8_t)eax + 0x20u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102f1f8fu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2 + 0x20u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (284), (uint8_t)(8u));
    *out_eax = arg2 + 0x20u;
    *out_ecx = t3;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    t5 = D3DX_png_sig_cmp(arg2 + 0x20u, (uint8_t)eax, t1, 0u, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = machine_edx;
    if (t5 == 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_102ef4eb;
    }
    ecx = t6;
    edx = t7;
    ebx = (uint8_t)eax;
    eax = t5;
    edi = t1;
E_102ef4ba:
    if (ebx >= 4u) goto L_102ef4de;
E_102ef4bf:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi - 4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2 + 0x20u));
    *out_eax = arg2 + 0x20u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
    t8 = D3DX_png_sig_cmp(arg2 + 0x20u, ebx, edi - 4u, 0u, &pnx_callee_edx);
    t9 = in_ecx;
    t10 = machine_edx;
    if (t8 == 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_102ef4de;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
E_102ef4d7:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10348004u));
L_102ef4e3: ;
E_102ef4e3:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_esi = arg1;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    (D3DX_png_error(0u, XI_CAST(unsigned char *, edx), ecx, arg1, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102ef4e4u, "no way on");
L_102ef4de: ;
E_102ef4de:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10347fdcu));
    goto L_102ef4e3;
L_102ef4eb: ;
E_102ef4eb:
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
L_102ef4f1: ;
E_102ef4f1:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102f1f8fu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), 4u);
    t11 = in_ecx;
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_ecx = t11;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    t13 = (D3DX_png_get_uint_32(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), &pnx_callee_eax), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_ecx = t14;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t16 = (D3DX_png_reset_crc(XI_CAST(uint32_t *, arg1), eax, ecx, edx), 0u);
    t17 = in_ecx;
    t18 = machine_edx;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 0x10cu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall(0x102f7710u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1 + 0x10cu), 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))));
    t19 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) != (XI_GLOBAL(uint32_t, 0x10347ed4u)))
    {
        edx = t19;
        edi = t13;
        goto L_102ef531;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
    edx = t19;
    edi = t13;
E_102ef525:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102f806cu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(edi));
    t20 = in_ecx;
    t21 = machine_edx;
    ecx = t20;
    edx = t21;
L_102ef5a1: ;
E_102ef5a1:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_102ef4f1;
L_102ef531: ;
E_102ef531:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) != (XI_GLOBAL(uint32_t, 0x10347eecu))) goto L_102ef548;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
E_102ef53c:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102f8262u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(edi));
    t22 = in_ecx;
    t23 = machine_edx;
    ecx = t22;
    edx = t23;
    goto L_102ef5a1;
L_102ef548: ;
E_102ef548:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) != (XI_GLOBAL(uint32_t, 0x10347ee4u))) goto L_102ef55f;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
E_102ef553:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102f838cu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(edi));
    t24 = in_ecx;
    t25 = machine_edx;
    ecx = t24;
    edx = t25;
    goto L_102ef5a1;
L_102ef55f: ;
E_102ef55f:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) == (XI_GLOBAL(uint32_t, 0x10347edcu)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
        goto L_102ef5b0;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
E_102ef56a:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    if (ecx != (XI_GLOBAL(uint32_t, 0x10347ef4u)))
    {
        loc_14 = edi;
E_102ef57f:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) != (XI_GLOBAL(uint32_t, 0x10347efcu)))
        {
E_102ef591:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) != (XI_GLOBAL(uint32_t, 0x10347f04u)))
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
E_102ef5a9:
                *out_ebx = arg1 + 0x10cu;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                (D3DX_png_handle_unknown(arg1, arg2, loc_14, 0x10347f04u, in_ecx, edi, edx, 0u, 0x10347f04u, edx, &pnx_callee_edx), 0u);
                t32 = in_ecx;
                t33 = machine_edx;
                ecx = t32;
                edx = t33;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
E_102ef59c:
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
                pnx_gcall(0x102f85d0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
                t30 = in_ecx;
                t31 = machine_edx;
                ecx = t30;
                edx = t31;
            }
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
E_102ef58a:
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall(0x102f84e1u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(loc_14));
            t28 = in_ecx;
            t29 = machine_edx;
            ecx = t28;
            edx = t29;
        }
    }
    else
    {
        loc_14 = edi;
E_102ef578:
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall(0x102f83d6u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t26 = in_ecx;
        t27 = machine_edx;
        ecx = t26;
        edx = t27;
    }
    goto L_102ef5a1;
L_102ef5b0: ;
E_102ef5b0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        goto L_102ef5be;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
E_102ef5b7:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10347fc0u));
L_102ef5d0: ;
E_102ef5d0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_esi = arg1;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    (D3DX_png_error(0u, XI_CAST(unsigned char *, edx), ecx, arg1, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102ef5d1u, "no way on");
L_102ef5be: ;
E_102ef5be:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (278)) != 3u) goto L_102ef5d8;
E_102ef5c7:
    if ((eax & 2u) != 0u) goto L_102ef5d8;
E_102ef5cb:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10347fa4u));
    goto L_102ef5d0;
L_102ef5d8: ;
E_102ef5d8:
    xi_st32(XI_PTR(unsigned char *, arg1) + (88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) | 4u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (252), (uint32_t)(edi));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
}
