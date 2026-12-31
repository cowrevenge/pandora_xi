/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a04e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_doReadEx_101a04e0.h"
#include "File_FindByKind_101be470.h"
#include "File_WriteChunked_101be590.h"
#include "XiFileBase_close_101be500.h"
#include "XiFileBase_getFileSize_101be510.h"
#include "XiFileBase_seek_101be540.h"

uint32_t FsFileThreadManager_doReadEx(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0x10c, uint32_t arg_0x114, uint32_t arg_0x11c, uint32_t arg_0x120, uint32_t arg_0x124, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t sf;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101a04f0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101a04f0;
    case 0x101a04ffu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101a04ff;
    case 0x101a050eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101a050e;
    case 0x101a051du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a051d;
    case 0x101a0527u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0527;
    case 0x101a053du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a053d;
    case 0x101a0545u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0545;
    case 0x101a0550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0550;
    case 0x101a0554u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0554;
    case 0x101a0566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0566;
    case 0x101a056au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a056a;
    case 0x101a0571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0571;
    case 0x101a057cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a057c;
    case 0x101a0580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0580;
    case 0x101a0584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0584;
    case 0x101a0593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0593;
    case 0x101a059au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a059a;
    case 0x101a059cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a059c;
    case 0x101a059eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a059e;
    case 0x101a05adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a05ad;
    case 0x101a05b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a05b4;
    case 0x101a05beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a05be;
    case 0x101a05c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a05c7;
    case 0x101a05d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a05d6;
    case 0x101a05dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a05df;
    case 0x101a05ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a05eb;
    case 0x101a05fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a05fc;
    case 0x101a0602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0602;
    case 0x101a0611u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0611;
    case 0x101a061bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a061b;
    case 0x101a0623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0623;
    case 0x101a062eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a062e;
    case 0x101a0631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101a0631;
    case 0x101a0638u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0638;
    case 0x101a0647u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0647;
    case 0x101a064bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a064b;
    case 0x101a0655u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0655;
    case 0x101a065fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a065f;
    case 0x101a0670u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101a0670;
    default: break;
    }
E_101a04e0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (arg_0x8 != 2u)
    {
        eax = arg_0x8;
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_101a0631;
    }
E_101a04f0:
    if (arg_0x11c == 0u)
    {
        eax = arg_0x11c;
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_101a0631;
    }
E_101a04ff:
    if (arg_0x120 == 0u)
    {
        eax = arg_0x120;
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_101a0631;
    }
E_101a050e:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t1 = XiFileBase_getFileSize((uint32_t)(pnx_sp0_src + (uint32_t)(12)), edx, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101a051d:
    if ((int32_t)eax < 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_101a0631;
    }
    edi = eax;
E_101a0527:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t3 = File_FindByKind(XI_CAST(unsigned char *, 0x1066278cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 0u, 0u, edi, (*out_edx), esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_101a053d:
    if ((int32_t)eax < 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_101a0631;
    }
E_101a0545:
    if ((int32_t)arg_0x10c <= 0) goto L_101a0571;
    eax = arg_0x10c;
E_101a0550:
    if ((int32_t)eax >= (int32_t)edi) goto L_101a0584;
E_101a0554:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    t6 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    *out_eax = t6;
    *out_ecx = 0x1066278cu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t7 = (XiFileBase_seek(t6, eax, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_101a0566:
    if ((int32_t)eax < 0) goto L_101a0584;
E_101a056a:
    edi = edi - arg_0x10c;
L_101a0571: ;
E_101a0571:
    if ((int32_t)arg_0x114 <= 0)
    {
        eax = arg_0x114;
        sf = (int32_t)arg_0x114 < 0;
        goto L_101a059c;
    }
    eax = arg_0x114;
E_101a057c:
    if ((int32_t)eax >= (int32_t)edi) goto L_101a059a;
E_101a0580:
    edi = eax;
L_101a05b4: ;
E_101a05b4:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;

    t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg_0x11c), 0x10u, 0u, 0u, 0u, 0u);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_101a05be:
    if (eax != 0u)
    {
        esi = eax;
        goto L_101a05eb;
    }
    esi = eax;
E_101a05c7:
    t18 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t18));
    *out_edi = edi;
    *out_eax = t18;
    *out_ecx = 0x1066278cu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t19 = (XiFileBase_close(t18, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_101a05d6:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg_0x11c), 0x10u, 0u, 0u, 0u, 0u);
    t22 = (*out_edx);
    edx = t22;
E_101a05df:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return 0xfffffffeu;
L_101a0584: ;
E_101a0584:
    t10 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
    *out_edi = edi;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t11 = (XiFileBase_close(t10, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_101a0593:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return 0xffffffffu;
L_101a059a: ;
E_101a059a:
    sf = (int32_t)eax < 0;
L_101a059c: ;
E_101a059c:
    if (!sf) goto L_101a05b4;
E_101a059e:
    t13 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t13));
    *out_edi = edi;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t14 = (XiFileBase_close(t13, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_101a05ad:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return 0xffffffffu;
L_101a05eb: ;
E_101a05eb:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    t23 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t23));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t24 = File_WriteChunked(0x1066278cu, t23, esi, edi, 0u, edi, esi, 0u, edi, esi, (pnx_esp - 0x10u), edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_101a05fc:
    if ((int32_t)eax >= 0)
    {
        edi = eax;
        goto L_101a0638;
    }
    edi = eax;
E_101a0602:
    t26 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t26));
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = 0x1066278cu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t27 = (XiFileBase_close(t26, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_101a0611:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg_0x11c), 0x10u, 0u, 0u, 0u, 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    ecx = t30;
    edx = t31;
E_101a061b:
    t32 = arg_0x124;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t32));
    eax = t32;
L_101a0623: ;
E_101a0623:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;

    t40 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg_0x120), 0x10u, 0u, 0u, 0u, 0u);
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_101a062e:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_101a0631: ;
E_101a0631:
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_edx = edx;
    return 0xffffffffu;
L_101a0638: ;
E_101a0638:
    t33 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t33));
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = 0x1066278cu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t34 = (XiFileBase_close(t33, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
E_101a0647:
    if ((int32_t)eax >= 0) goto L_101a065f;
E_101a064b:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;

    t37 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg_0x11c), 0x10u, 0u, 0u, 0u, 0u);
    t38 = (*out_ecx);
    eax = t37;
    ecx = t38;
E_101a0655:
    t39 = arg_0x124;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t39));
    edx = t39;
    goto L_101a0623;
L_101a065f: ;
E_101a065f:
    t42 = arg_0x124;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t42));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg_0x120), 0x10u, 0u, 0u, 0u, 0u);
    t43 = (*out_edx);
    edx = t43;
E_101a0670:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return edi;
    return eax;
}
