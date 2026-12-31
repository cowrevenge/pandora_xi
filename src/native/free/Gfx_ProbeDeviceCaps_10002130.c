/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_ProbeDeviceCaps_10002130.h"
#include "AppMainLoop_SwapRedBlue_10002440.h"

uint32_t Gfx_ProbeDeviceCaps(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    case 0x10002168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10002168;
    case 0x10002170u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10002170;
    case 0x10002184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_10002184;
    case 0x10002186u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_10002186;
    case 0x1000218fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1000218f;
    case 0x1000219eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1000219e;
    case 0x100021a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_100021a5;
    case 0x100021acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_100021ac;
    case 0x100021b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_100021b1;
    case 0x100021b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_100021b3;
    case 0x100021bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_100021bb;
    case 0x100021cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_100021ca;
    case 0x100021d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_100021d1;
    case 0x100021d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_100021d8;
    case 0x100021dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_100021da;
    case 0x100021e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_100021e1;
    case 0x100021e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_100021e3;
    case 0x100021e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_100021e8;
    case 0x100021efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_100021ef;
    case 0x100021f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_100021f6;
    case 0x100021fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_100021fd;
    case 0x10002204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_10002204;
    case 0x1000220bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1000220b;
    case 0x10002210u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_10002210;
    case 0x10002212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10002212;
    case 0x10002214u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10002214;
    case 0x10002226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_10002226;
    case 0x1000222du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_1000222d;
    case 0x1000223bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_1000223b;
    case 0x10002250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_10002250;
    case 0x10002265u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_10002265;
    case 0x1000226eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_1000226e;
    case 0x10002282u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_10002282;
    case 0x10002290u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_10002290;
    case 0x100022a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_100022a5;
    case 0x100022a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_100022a7;
    case 0x100022dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_100022df;
    case 0x100022e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_100022e8;
    case 0x100022fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_100022fc;
    case 0x1000230au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_1000230a;
    case 0x1000231fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_1000231f;
    case 0x10002321u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_10002321;
    case 0x1000233cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_1000233c;
    case 0x10002345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_10002345;
    case 0x10002359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_10002359;
    case 0x10002363u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_10002363;
    case 0x10002378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_10002378;
    case 0x1000237au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_1000237a;
    case 0x10002390u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_10002390;
    case 0x10002399u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); goto E_10002399;
    default: break;
    }
E_10002130:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (12)) - xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (4));
    t2 = arg_0xc;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0));
    arg_0xc = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x10u));
    t4 = xi_ld32(XI_PTR(unsigned char *, t2) + (8)) - t3;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (36))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))), 0u, 0x10u);
    t7 = (*out_ecx);
    if ((int32_t)t6 >= 0)
    {
        ecx = t7;
        goto L_10002170;
    }
    eax = t6;
E_10002168:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_10002170: ;
E_10002170:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t9 = (*out_edx);
    if ((int32_t)xi_ld32(pnx_sp0 + (-32)) > 62)
    {
        eax = xi_ld32(pnx_sp0 + (-32));
        edx = t9;
        goto L_100021ac;
    }
    eax = xi_ld32(pnx_sp0 + (-32));
    edx = t9;
    zf = xi_ld32(pnx_sp0 + (-32)) == 0x3eu;
E_10002184:
    if (zf) goto L_100021ca;
E_10002186:
    if (eax > 0x3du)
    {
        edi = 0u;
        goto L_10002214;
    }
E_1000218f:
    switch (eax)
    {
    case 0: goto L_10002212;
    case 20: goto L_1000219e;
    case 21: case 22: goto L_100021ca;
    case 23: case 24: case 25: case 26: case 29: case 30: case 40: case 51: case 60: case 61: goto L_100021ef;
    case 27: case 28: case 41: case 50: case 52: goto L_100021a5;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 53: case 54: case 55: case 56: case 57: case 58: case 59: edi = 0u; goto L_10002214;
    default: XI_TRAP(0x002197u, "switch");
    }
    return 0;
L_1000219e: ;
E_1000219e:
    edi = 3u;
L_10002214: ;
E_10002214:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
    if (edi - 1u > 3u) goto L_10002399;
    eax = edi - 1u;
E_10002226:
    switch (eax)
    {
    case 0: goto L_1000222d;
    case 1: goto L_10002282;
    case 2: goto L_100022fc;
    case 3: goto L_10002359;
    default: XI_TRAP(0x002226u, "switch");
    }
    return 0;
L_100021a5: ;
E_100021a5:
    edi = 1u;
    goto L_10002214;
L_100021ac: ;
E_100021ac:
    if ((int32_t)eax > 100) goto L_100021d1;
    zf = eax == 0x64u;
E_100021b1:
    if (zf) goto L_10002212;
E_100021b3:
    if (eax - 0x3fu > 0x11u)
    {
        edi = 0u;
        goto L_10002214;
    }
    eax = eax - 0x3fu;
E_100021bb:
    switch (eax)
    {
    case 0: case 1: case 2: case 8: case 12: case 14: case 16: edx = 0u; goto L_100021ca;
    case 7: case 10: case 17: edx = 1u; goto L_100021ef;
    case 3: case 4: case 5: case 6: case 9: case 11: case 13: case 15: edx = 2u; edi = 0u; goto L_10002214;
    default: XI_TRAP(0x0021c3u, "switch");
    }
    return 0;
L_100021ca: ;
E_100021ca:
    edi = 4u;
    goto L_10002214;
L_100021d1: ;
E_100021d1:
    if ((int32_t)eax > 861165636) goto L_100021fd;
    zf = eax == 0x33545844u;
E_100021d8:
    if (zf) goto L_10002212;
E_100021da:
    if ((int32_t)eax > 844388420) goto L_100021f6;
    zf = eax == 0x32545844u;
E_100021e1:
    if (zf) goto L_10002212;
E_100021e3:
    if (eax == 0x65u) goto L_100021ef;
E_100021e8:
    zf = eax == 0x31545844u;
L_10002210: ;
E_10002210:
    if (!zf)
    {
        edi = 0u;
        goto L_10002214;
    }
L_10002212: ;
E_10002212:
    edi = 0u;
    goto L_10002214;
L_100021ef: ;
E_100021ef:
    edi = 2u;
    goto L_10002214;
L_100021f6: ;
E_100021f6:
    zf = eax == 0x32595559u;
    goto L_10002210;
L_100021fd: ;
E_100021fd:
    if (eax == 0x34545844u) goto L_10002212;
E_10002204:
    if (eax == 0x35545844u) goto L_10002212;
E_1000220b:
    zf = eax == 0x59565955u;
    goto L_10002210;
L_1000222d: ;
E_1000222d:
    if (arg_0xc == 0u) goto L_10002399;
    ebp = 0u;
    esi = arg2;
L_1000223b: ;
E_1000223b:
    if (xi_ld32(pnx_sp0 + (-44)) == 0u) goto L_10002265;
    ecx = xi_ld32(pnx_sp0 + (-36));
    ebx = xi_ld32(pnx_sp0 + (-44));
    edi = xi_ld32(pnx_sp0 + (-36)) + xi_ld32(pnx_sp0 + (-40)) * ebp;
L_10002250: ;
E_10002250:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-64), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0))));
    *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    t27 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = pnx_sp0_src - 0x3cu;
    t28 = (AppMainLoop_SwapRedBlue((uint32_t)(int8_t)t27, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t28));
    if (ebx != 1u)
    {
        ecx = t29;
        edx = t30;
        ebx = ebx - 1u;
        esi = esi + 4u;
        edi = edi + 1u;
        goto L_10002250;
    }
    edx = t30;
    esi = esi + 4u;
L_10002265: ;
E_10002265:
    if (ebp + 1u < arg_0xc)
    {
        ebp = ebp + 1u;
        goto L_1000223b;
    }
E_1000226e:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
    *out_eax = arg1;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t31 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = in_ebp;
    return (t31 & 0xffffff00u) | 1u;
L_10002282: ;
E_10002282:
    if (arg_0xc == 0u) goto L_10002399;
    ebp = 0u;
    esi = arg2;
L_10002290: ;
E_10002290:
    if (xi_ld32(pnx_sp0 + (-44)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-44));
        edi = xi_ld32(pnx_sp0 + (-36)) + xi_ld32(pnx_sp0 + (-40)) * ebp;
E_100022a5:
        ebx = eax;
L_100022a7: ;
E_100022a7:
        t22 = (((xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7c00u) << 3u | (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x3e0u)) << 3u | (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x1fu)) << 3u;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t22));
        *out_eax = t22;
        *out_edx = xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x3e0u;
        t23 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
        pnx_esp = pnx_sp0_src - 0x3cu;
        t24 = (AppMainLoop_SwapRedBlue(t22, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t25 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t24));
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = esi + 4u;
            edi = edi + 2u;
            goto L_100022a7;
        }
        edx = t25;
        esi = esi + 4u;
    }
E_100022df:
    if (ebp + 1u < arg_0xc)
    {
        ebp = ebp + 1u;
        goto L_10002290;
    }
E_100022e8:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
    *out_eax = arg1;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = in_ebp;
    return (t26 & 0xffffff00u) | 1u;
L_100022fc: ;
E_100022fc:
    if (arg_0xc == 0u) goto L_10002399;
    ebp = 0u;
    esi = arg2;
L_1000230a: ;
E_1000230a:
    if (xi_ld32(pnx_sp0 + (-44)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-44));
        ecx = xi_ld32(pnx_sp0 + (-36));
        edi = xi_ld32(pnx_sp0 + (-36)) + xi_ld32(pnx_sp0 + (-40)) * ebp;
E_1000231f:
        ebx = eax;
L_10002321: ;
E_10002321:
        t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) & 0xffffffu;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t17));
        *out_eax = t17;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x3cu;
        t18 = (AppMainLoop_SwapRedBlue(t17, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t18));
        if (ebx != 1u)
        {
            ecx = t19;
            edx = t20;
            ebx = ebx - 1u;
            esi = esi + 4u;
            edi = edi + 3u;
            goto L_10002321;
        }
        edx = t20;
        esi = esi + 4u;
    }
E_1000233c:
    if (ebp + 1u < arg_0xc)
    {
        ebp = ebp + 1u;
        goto L_1000230a;
    }
E_10002345:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
    *out_eax = arg1;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = in_ebp;
    return (t21 & 0xffffff00u) | 1u;
L_10002359: ;
E_10002359:
    if (arg_0xc == 0u) goto L_10002399;
    ebp = 0u;
    esi = arg2;
L_10002363: ;
E_10002363:
    if (xi_ld32(pnx_sp0 + (-44)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-44));
        ecx = xi_ld32(pnx_sp0 + (-36));
        edi = xi_ld32(pnx_sp0 + (-36)) + xi_ld32(pnx_sp0 + (-40)) * ebp;
E_10002378:
        ebx = eax;
L_1000237a: ;
E_1000237a:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-64), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_ecx = ecx;
        *out_edx = edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        pnx_esp = pnx_sp0_src - 0x3cu;
        t14 = (AppMainLoop_SwapRedBlue(t13, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t14));
        if (ebx != 1u)
        {
            ecx = t15;
            edx = t16;
            ebx = ebx - 1u;
            esi = esi + 4u;
            edi = edi + 4u;
            goto L_1000237a;
        }
        edx = t16;
        esi = esi + 4u;
    }
E_10002390:
    if (ebp + 1u < arg_0xc)
    {
        ebp = ebp + 1u;
        goto L_10002363;
    }
L_10002399: ;
E_10002399:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
    *out_eax = arg1;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t32 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = in_ebp;
    return (t32 & 0xffffff00u) | 1u;
    return eax;
}
