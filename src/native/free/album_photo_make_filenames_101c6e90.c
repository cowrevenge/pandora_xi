/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "album_photo_make_filenames_101c6e90.h"
#include "XiFileManager_XiFileManager_forward_for_album_photo_make_filenames_101c4c90.h"
#include "album_find_free_slot_101c6c50.h"
#include "album_photo_make_filenames_inner_step_a_101c7290.h"
#include "fn_10312031_10312031.h"
#include "forward_to_YkBitmap_Free_stub_101c72d0.h"

uint32_t album_photo_make_filenames(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101c6eb4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101c6eb4;
    case 0x101c6ec9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-36))); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101c6ec9;
    case 0x101c6ecdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-36))); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101c6ecd;
    case 0x101c6f00u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6f00;
    case 0x101c6f31u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6f31;
    case 0x101c6f45u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6f45;
    case 0x101c6f7du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6f7d;
    case 0x101c6f81u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6f81;
    case 0x101c6f91u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6f91;
    case 0x101c6fa0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6fa0;
    case 0x101c6fa4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6fa4;
    case 0x101c6fb4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6fb4;
    case 0x101c6fd7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6fd7;
    case 0x101c6fdeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6fde;
    default: break;
    }
E_101c6e90:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)(self));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-56)));
    t1 = pnx_gcall(0x100dc080u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10u));
    *out_ecx = t2;
    *out_edx = t3;
    t4 = pnx_gcall(0x1002c890u, 0x0u, 0u, 0u, 0u, 1u, 0x10u);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 == 0u)
    {
        ecx = t5;
        edx = t6;
        edi = t1;
E_101c6ec9:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        loc_28 = 0u;
    }
    else
    {
        eax = t4;
        edx = t6;
        edi = t1;
E_101c6eb4:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)(self));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x78u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0xa0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    t7 = (uint32_t)(uintptr_t)(album_photo_make_filenames_inner_step_a(XI_CAST(unsigned char *, eax), 0xa0u, 0x78u, (uint32_t)(uintptr_t)(self), eax));
        t8 = in_ecx;
        t9 = machine_edx;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
        ecx = t8;
        edx = t9;
        loc_28 = t7;
    }
E_101c6ecd:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1037ce68u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x1037ce54u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ebx = arg1;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
    t10 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x1037ce54u, arg1, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t11 = machine_edx;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_edx = t11;
    t12 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-56)));
    t13 = (XiFileManager_XiFileManager_forward_for_album_photo_make_filenames(eax, t12, edx), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        edx = t15;
        esi = 0u;
        goto L_101c6f31;
    }
    eax = t13;
    ecx = t14;
    esi = 0u;
L_101c6f00: ;
E_101c6f00:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1037ce68u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi + 1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x1037ce54u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ebx = arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x1037ce54u, arg1, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t16 = machine_edx;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = t16;
    t17 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-56)));
    t18 = (XiFileManager_XiFileManager_forward_for_album_photo_make_filenames(eax, t17, edx), 0u);
    t19 = in_ecx;
    t20 = machine_edx;
    if ((uint8_t)t18 != 0u)
    {
        eax = t18;
        ecx = t19;
        esi = esi + 1u;
        goto L_101c6f00;
    }
    eax = t18;
    edx = t20;
    esi = esi + 1u;
L_101c6f31: ;
E_101c6f31:
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t21 = xi_ld32(pnx_sp0 + (-40));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    t22 = pnx_gcall(0x101c73d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t23 = machine_edx;
    if (t22 != 0u)
    {
        eax = t22;
        edx = t23;
        ebp = t21;
        goto L_101c6f7d;
    }
    eax = t22;
    edx = t23;
    ebp = t21;
E_101c6f45:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x78u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xa0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    t24 = pnx_gcall(0x101c76c0u, 0x0u, 0u, 0u, 0u, 2u, 0xa0u, 0x78u);
    t25 = in_ecx;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1037ce4cu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x1037ce54u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ebx = arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x1037ce54u, arg1, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t26 = machine_edx;
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = t26;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-56)));
    t27 = pnx_gcall(0x101c73d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t28 = machine_edx;
    if (t27 == 0u)
    {
        eax = t27;
        edx = t28;
        goto L_101c6fa0;
    }
    eax = t27;
    edx = t28;
L_101c6f7d: ;
E_101c6f7d:
    if (ebp != 0u)
    {
E_101c6f81:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
        t37 = (forward_to_YkBitmap_Free_stub(XI_CAST(unsigned char *, ebp)), 0u);
        t38 = in_ecx;
        t39 = machine_edx;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(ebp));
        *out_edx = t39;
        pnx_gcall(0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
        t40 = machine_edx;
        edx = t40;
    }
E_101c6f91:
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    *out_ebp = xi_ld32(pnx_sp0 + (-48));
    *out_edx = edx;
    return 4u;
L_101c6fa0: ;
E_101c6fa0:
    if (ebp != 0u)
    {
E_101c6fa4:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
        t29 = (forward_to_YkBitmap_Free_stub(XI_CAST(unsigned char *, ebp)), 0u);
        t30 = in_ecx;
        t31 = machine_edx;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(ebp));
        *out_edx = t31;
        t32 = pnx_gcall(0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
        t33 = machine_edx;
        eax = t32;
        edx = t33;
    }
E_101c6fb4:
    t34 = xi_ld32(pnx_sp0 + (-36));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    t35 = album_find_free_slot(XI_CAST(unsigned char *, t34));
    xi_st16(XI_PTR(unsigned char *, t35) + (6), (uint16_t)((uint16_t)arg1));
    xi_st32(XI_PTR(unsigned char *, t35) + (0), (uint32_t)(edi));
    xi_st16(XI_PTR(unsigned char *, t35) + (4), (uint16_t)((uint16_t)esi));
    t36 = xi_ld32(XI_PTR(unsigned char *, t34) + (4)) + 1u;
    xi_st32(XI_PTR(unsigned char *, t34) + (4), (uint32_t)(t36));
    if ((int32_t)t36 < 100)
    {
        edx = t36;
    }
    else
    {
        edx = t36;
        ebp = t34;
E_101c6fd7:
        xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(0x64u));
    }
E_101c6fde:
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    *out_ebp = xi_ld32(pnx_sp0 + (-48));
    *out_edx = edx;
    return 0u;
    return eax;
}
