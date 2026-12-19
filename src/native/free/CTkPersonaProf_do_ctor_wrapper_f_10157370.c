/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaProf_do_ctor_wrapper_f_10157370.h"
#include "CTkPersonaProf_do_GetRowInfo_10156fd0.h"
#include "DmsgTextSubC_wraps_dtor_10258650.h"
#include "DmsgTextSubE_wraps_dtor_10258860.h"
#include "DmsgTextSubG_wraps_dtor_10258a20.h"
#include "DmsgTextSubI_wraps_dtor_10258be0.h"
#include "DmsgText_GetText14_10258af0.h"
#include "KaBuffData_ctor_wrapper_d_10258a60.h"
#include "KaBuffData_ctor_wrapper_e_102586b0.h"
#include "KaBuffData_ctor_wrapper_f_10258c20.h"
#include "KaBuffData_ctor_wrapper_g_102588a0.h"
#include "XiString_c_str_wrapper_a_10258730.h"
#include "forward_to_XiString_c_str_stub_a_10258910.h"
#include "forward_to_XiString_c_str_stub_c_10258c50.h"
#include "ntSysChatPrint_100d9b20.h"

uint32_t CTkPersonaProf_do_ctor_wrapper_f(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[280];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 240;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10157392u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_10157392;
    case 0x1015739cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_1015739c;
    case 0x101573a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_101573a0;
    case 0x101573acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_101573ac;
    case 0x101573b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_101573b6;
    case 0x101573bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_101573ba;
    case 0x101573bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_101573bf;
    case 0x101573c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_101573c8;
    case 0x101573d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_101573d6;
    case 0x101573e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_101573e5;
    case 0x101573e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_101573e9;
    case 0x101573f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_101573f0;
    case 0x101573f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_101573f4;
    case 0x10157404u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_10157404;
    case 0x10157409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_10157409;
    case 0x1015740eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_1015740e;
    case 0x10157415u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_10157415;
    case 0x10157418u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_10157418;
    case 0x1015741eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_1015741e;
    case 0x10157425u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_10157425;
    case 0x10157485u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_10157485;
    case 0x101574e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_101574e5;
    case 0x10157557u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_10157557;
    case 0x101575abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_101575ab;
    default: break;
    }
E_10157370:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_ebx));
    eax = arg1 + 0x3c3a4u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = in_ebx;
    esi = arg3 + 0x80u;
L_10157392: ;
E_10157392:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_101573ba;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1015739c:
    if ((uint8_t)ecx == 0u) goto L_101573b6;
E_101573a0:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_101573ba;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
E_101573ac:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_10157392;
    }
L_101573b6: ;
E_101573b6:
    eax = 0u;
L_101573bf: ;
E_101573bf:
    if (eax == 0u) goto L_101575ab;
E_101573c8:
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (127)) >> 2u) - 1u > 7u) goto L_101573f0;
    eax = (xi_ld8(XI_PTR(unsigned char *, arg3) + (127)) >> 2u) - 1u;
E_101573d6:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101575b8u + xi_ld8(XI_PTR(unsigned char *, 0x101575c0u + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101573e5u: goto L_101573e5;
    case 0x101573e9u: goto L_101573e9;
    default: XI_TRAP(0x101573deu, "switch");
    }
    return 0;
L_101573ba: ;
E_101573ba:
    eax = -cf + 1u - cf;
    goto L_101573bf;
L_101573e5: ;
E_101573e5:
    esi = 0u;
L_101573f4: ;
E_101573f4:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_10157415;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_10157404:
    if (eax == 2u) goto L_1015740e;
E_10157409:
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_10157418;
    }
L_1015740e: ;
E_1015740e:
    eax = 1u;
L_1015741e: ;
E_1015741e:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x101575c8u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x10157425u: goto L_10157425;
    case 0x10157485u: goto L_10157485;
    case 0x101574e5u: goto L_101574e5;
    case 0x10157557u: goto L_10157557;
    default: XI_TRAP(0x1015741eu, "switch");
    }
    return 0;
L_101573e9: ;
E_101573e9:
    esi = 1u;
    goto L_101573f4;
L_101573f0: ;
E_101573f0:
    esi = xi_ld32(pnx_sp0 + (-132));
    goto L_101573f4;
L_10157415: ;
E_10157415:
    cf = eax < 3u;
    zf = eax == 3u;
L_10157418: ;
E_10157418:
    if (!cf && !zf) goto L_101575ab;
    goto L_1015741e;
L_10157425: ;
E_10157425:
    xi_st32(pnx_sp0 + (-212), xi_ld32(pnx_sp0 + (-176)));
    (KaBuffData_ctor_wrapper_f((uint32_t)(uintptr_t)(pnx_sp0 + (-164)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-180), (uint32_t)(esi));
    t43 = xi_ld32(XI_PTR(unsigned char *, arg3) + (144));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    *out_edx = t43;
    t44 = CTkPersonaProf_do_GetRowInfo(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578768u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), t43, esi, ebx, 0u, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t45 = (*out_edx);
    *out_edx = t45;
    t46 = (forward_to_XiString_c_str_stub_c(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t46));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg3 + 0x80u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x33u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0xau));
    *out_ecx = t47;
    *out_edx = t48;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-184)));
    t49 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xau, 0x33u);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x29u));
    *out_edx = t51;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-180)));
    t52 = ntSysChatPrint(0x29u, 0u, 0u, 0u, 0u, t49, arg3 + 0x80u, 0u, cf, 0u, eax, 0u, ebx, ecx, 0u, edx, esi, 0u, 0u, 0u, zf, ebx, 0u, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t53 = (*out_edx);
    *out_edx = t53;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-176)));
    t54 = (DmsgTextSubI_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t55 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t55;
    return (t54 & 0xffffff00u) | 1u;
L_10157485: ;
E_10157485:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    t29 = (KaBuffData_ctor_wrapper_g((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-180), (uint32_t)(esi));
    t30 = xi_ld32(XI_PTR(unsigned char *, arg3) + (144));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    t31 = CTkPersonaProf_do_GetRowInfo(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578768u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), t30, esi, ebx, 0u, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = (forward_to_XiString_c_str_stub_a(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg3 + 0x80u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x33u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0xau));
    *out_ecx = t34;
    *out_edx = t35;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-184)));
    t36 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xau, 0x33u);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x29u));
    *out_edx = t38;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-180)));
    t39 = ntSysChatPrint(0x29u, 0u, 0u, 0u, 0u, t36, arg3 + 0x80u, 0u, cf, 0u, eax, 0u, ebx, ecx, 0u, edx, esi, 0u, 0u, 0u, zf, ebx, 0u, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t40 = (*out_edx);
    *out_edx = t40;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-176)));
    t41 = (DmsgTextSubE_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t42 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t42;
    return (t41 & 0xffffff00u) | 1u;
L_101574e5: ;
E_101574e5:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    (KaBuffData_ctor_wrapper_e((uint32_t)(uintptr_t)(pnx_sp0 + (-164)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-180), (uint32_t)(esi));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg3) + (144));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    *out_eax = t18;
    t19 = CTkPersonaProf_do_GetRowInfo(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578768u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), t18, esi, ebx, 0u, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    (XiString_c_str_wrapper_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), 0x80u, 0xffffffffu, 0u), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg3 + 0x80u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x33u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0xau));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_ecx = t20;
    *out_edx = t21;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-184)));
    t22 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xau, 0x33u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x29u));
    *out_edx = t24;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-180)));
    t25 = ntSysChatPrint(0x29u, 0u, 0u, 0u, 0u, t22, arg3 + 0x80u, 0u, cf, 0u, eax, 0u, ebx, ecx, 0u, edx, esi, 0u, 0u, 0u, zf, ebx, 0u, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t26 = (*out_edx);
    *out_edx = t26;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-176)));
    t27 = (DmsgTextSubC_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t28;
    return (t27 & 0xffffff00u) | 1u;
L_10157557: ;
E_10157557:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    t3 = (KaBuffData_ctor_wrapper_d((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-180), (uint32_t)(esi));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (144));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    t5 = CTkPersonaProf_do_GetRowInfo(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578768u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), t4, esi, ebx, 0u, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (DmsgText_GetText14(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg3 + 0x80u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x33u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0xau));
    *out_ecx = t8;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-184)));
    t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xau, 0x33u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x29u));
    *out_edx = t12;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-180)));
    t13 = ntSysChatPrint(0x29u, 0u, 0u, 0u, 0u, t10, arg3 + 0x80u, 0u, cf, 0u, eax, 0u, ebx, ecx, 0u, edx, esi, 0u, 0u, 0u, zf, ebx, 0u, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    *out_edx = t14;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-176)));
    t15 = (DmsgTextSubG_wraps_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_101575ab: ;
E_101575ab:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
