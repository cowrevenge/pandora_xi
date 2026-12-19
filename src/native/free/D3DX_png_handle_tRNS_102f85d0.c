/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f85d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_handle_tRNS_102f85d0.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_malloc_102f7637.h"
#include "D3DX_png_set_tRNS_102f1f35.h"
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_handle_tRNS(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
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
    case 0x102f85e4u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; goto E_102f85e4;
    case 0x102f85f1u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f85f1;
    case 0x102f8600u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f8600;
    case 0x102f8609u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f8609;
    case 0x102f8616u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f8616;
    case 0x102f861au: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f861a;
    case 0x102f862bu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f862b;
    case 0x102f862fu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f862f;
    case 0x102f8636u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f8636;
    case 0x102f863au: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f863a;
    case 0x102f8640u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f8640;
    case 0x102f8645u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f8645;
    case 0x102f865cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f865c;
    case 0x102f8667u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f8667;
    case 0x102f8678u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f8678;
    case 0x102f86a0u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f86a0;
    case 0x102f86a4u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f86a4;
    case 0x102f86aau: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f86aa;
    case 0x102f86fdu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f86fd;
    case 0x102f8701u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f8701;
    case 0x102f8707u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f8707;
    case 0x102f870eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f870e;
    case 0x102f8733u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102f8733;
    case 0x102f873cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102f873c;
    case 0x102f874au: eax = in_eax; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102f874a;
    case 0x102f876bu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f876b;
    case 0x102f8770u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102f8770;
    case 0x102f8779u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102f8779;
    case 0x102f8782u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102f8782;
    case 0x102f8783u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102f8783;
    default: break;
    }
E_102f85d0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        goto L_102f862b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
E_102f85e4:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10348dacu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_esi = arg1;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-20)));
    (D3DX_png_error(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0x10348dacu, eax, (uint32_t)(uintptr_t)(self), in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f85eau, "no way on");
L_102f85f1: ;
E_102f85f1:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (278)) != 3u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (278));
        goto L_102f86a0;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (278));
E_102f8600:
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (88)) & 2u) != 0u) goto L_102f865c;
E_102f8609:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10348d90u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t5 = (D3DX_png_warning(0u, arg1, 0x10348d90u, in_eax, in_edx, in_edx, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    eax = t5;
    ecx = 0x10348d90u;
    edx = t6;
L_102f8616: ;
E_102f8616:
    if (arg3 != 0u) goto L_102f8678;
E_102f861a:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10348d78u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t10 = (D3DX_png_warning(0u, arg1, 0x10348d78u, in_eax, edx, edx, &pnx_callee_edx), 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    eax = t10;
    ecx = t11;
    edx = t12;
    loc_1c = 0x10348d78u;
L_102f8779: ;
E_102f8779:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x102f7fe0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(loc_1c), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    t34 = machine_edx;
    edx = t34;
L_102f8782: ;
E_102f8782:
    edi = xi_ld32(pnx_sp0 + (-24));
L_102f8783: ;
E_102f8783:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_102f862b: ;
E_102f862b:
    if ((eax & 4u) == 0u) goto L_102f8636;
E_102f862f:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10348d60u));
    loc_18 = 0x10348d60u;
L_102f8645: ;
E_102f8645:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t1 = (D3DX_png_warning(0u, arg1, loc_18, in_eax, in_edx, in_edx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102f7fe0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(in_esi));
    t4 = machine_edx;
    edx = t4;
    edi = in_edi;
    goto L_102f8783;
L_102f8636: ;
E_102f8636:
    if (arg2 == 0u) goto L_102f85f1;
E_102f863a:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (8)) & 0x10u) == 0u) goto L_102f85f1;
E_102f8640:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10348d48u));
    loc_18 = 0x10348d48u;
    goto L_102f8645;
L_102f865c: ;
E_102f865c:
    if (arg3 <= xi_ld16(XI_PTR(unsigned char *, arg1) + (264)))
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (264));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102f8616;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (264));
E_102f8667:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10348d2cu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t7 = (D3DX_png_warning(0u, arg1, 0x10348d2cu, in_eax, in_edx, in_edx, &pnx_callee_edx), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    eax = t7;
    ecx = t8;
    edx = t9;
    loc_1c = 0x10348d2cu;
    goto L_102f8779;
L_102f8678: ;
E_102f8678:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t13 = pnx_gcall(0x102f7637u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    t14 = in_ecx;
    t15 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, arg1) + (93), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (93)) | 0x20u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (348), (uint32_t)(t13));
    *out_ecx = t14;
    t16 = pnx_gcall(0x102f7710u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    t17 = in_ecx;
    t18 = machine_edx;
    xi_st16(XI_PTR(unsigned char *, arg1) + (266), (uint16_t)((uint16_t)arg3));
    eax = t16;
    ecx = t17;
    edx = t18;
L_102f873c: ;
E_102f873c:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
    t26 = pnx_gcall(0x102f7fe0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
    t27 = machine_edx;
    if (t26 != 0u)
    {
        edx = t27;
    }
    else
    {
        edx = t27;
E_102f874a:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x160u));
        t28 = xi_ld16(XI_PTR(unsigned char *, arg1) + (266));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t28));
        t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (348));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
        (D3DX_png_set_tRNS(arg1, arg2, t29, t28, arg1 + 0x160u, t28), 0u);
        t30 = machine_edx;
        edx = t30;
    }
    goto L_102f8782;
L_102f86a0: ;
E_102f86a0:
    if ((uint8_t)eax != 2u) goto L_102f86fd;
E_102f86a4:
    if (arg3 != 6u) goto L_102f8707;
E_102f86aa:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t19 = pnx_gcall(0x102f7710u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 6u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t20 = in_ecx;
    t21 = machine_edx;
    xi_st16(XI_PTR(unsigned char *, arg1) + (354), (uint16_t)((uint16_t)(((t19 & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self))) * 0x100u + ((t20 & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 8u)))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (356), (uint16_t)((uint16_t)(((t20 & 0xffff0000u) | (uint32_t)(uintptr_t)(self) >> 0x18u) + ((((t19 & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self))) * 0x100u + ((t20 & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 8u)) & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 0x10u)) * 0x100u)));
    t22 = (uint32_t)(uintptr_t)(((t20 & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 8u)) + ((((t20 & 0xffff0000u) | (uint32_t)(uintptr_t)(self) >> 0x18u) + ((((t19 & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self))) * 0x100u + ((t20 & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 8u)) & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 0x10u)) * 0x100u & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self))) * 0x100u);
    xi_st16(XI_PTR(unsigned char *, arg1) + (358), (uint16_t)((uint16_t)t22));
    eax = t22;
    ecx = (uint32_t)(uintptr_t)((t20 & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 8u));
    edx = t21;
L_102f8733: ;
E_102f8733:
    xi_st16(XI_PTR(unsigned char *, arg1) + (266), (uint16_t)(1u));
    goto L_102f873c;
L_102f86fd: ;
E_102f86fd:
    if ((uint8_t)eax != 0u) goto L_102f876b;
E_102f8701:
    if (arg3 == 2u) goto L_102f870e;
L_102f8707: ;
E_102f8707:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10348d2cu));
    loc_1c = 0x10348d2cu;
L_102f8770: ;
E_102f8770:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t31 = (D3DX_png_warning(0u, arg1, loc_1c, in_eax, in_edx, in_edx, &pnx_callee_edx), 0u);
    t32 = in_ecx;
    t33 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    eax = t31;
    ecx = t32;
    edx = t33;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_102f8779;
L_102f870e: ;
E_102f870e:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t23 = pnx_gcall(0x102f7710u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 2u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t24 = in_ecx;
    t25 = machine_edx;
    xi_st16(XI_PTR(unsigned char *, arg1) + (360), (uint16_t)((uint16_t)(((t23 & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self))) * 0x100u + ((t24 & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 8u)))));
    eax = (uint32_t)(uintptr_t)(((t23 & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self))) * 0x100u + ((t24 & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 8u)));
    ecx = (uint32_t)(uintptr_t)((t24 & 0xffff0000u) | (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 8u));
    edx = t25;
    goto L_102f8733;
L_102f876b: ;
E_102f876b:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10348d00u));
    loc_1c = 0x10348d00u;
    goto L_102f8770;
}
