/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10075280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_InitCubeMapTextures_10075280.h"
#include "App_InitScene_shared_step_a_1000ad70.h"
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "Gfx_InitCubeMapTextures_shared_step_1006a070.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

uint32_t Gfx_InitCubeMapTextures(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t of;
    uint32_t pf;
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
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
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
    case 0x100752a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_100752a6;
    case 0x100752bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100752bd;
    case 0x100752d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100752d4;
    case 0x100752ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100752eb;
    case 0x10075303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075303;
    case 0x10075320u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075320;
    case 0x1007532cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1007532c;
    case 0x10075352u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075352;
    case 0x10075361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_10075361;
    case 0x1007538bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1007538b;
    case 0x10075393u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075393;
    case 0x10075395u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075395;
    case 0x100753a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100753a5;
    case 0x100753b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100753b9;
    case 0x100753d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100753d3;
    case 0x10075406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075406;
    case 0x10075413u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075413;
    case 0x10075427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075427;
    case 0x10075436u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075436;
    case 0x10075440u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075440;
    case 0x10075442u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075442;
    case 0x1007544cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1007544c;
    case 0x10075466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075466;
    case 0x1007546eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1007546e;
    case 0x10075479u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075479;
    case 0x1007547fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1007547f;
    case 0x10075486u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075486;
    default: break;
    }
E_10075280:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    t1 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    XI_GLOBAL(uint32_t, 0x1047d158u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1bu));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (3772));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (3772))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), 0x1bu, 0u);
    t4 = (*out_ecx);
    ecx = t4;
E_100752a6:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xeu));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t5));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t5), 0xeu, 0u);
    t7 = (*out_edx);
    edx = t7;
E_100752bd:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(7u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), 7u, 0u);
    t10 = (*out_ecx);
    ecx = t10;
E_100752d4:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xfu));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t11));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
    t12 = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t11), 0xfu, 0u);
    t13 = (*out_edx);
    edx = t13;
E_100752eb:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x16u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t14));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14), 0x16u, 1u);
E_10075303:
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t15 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))) + (144));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t15));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t16 = (*out_edx);
    edx = t16;
E_10075320:
    XI_GLOBAL(uint32_t, 0x1047d14cu) = (uint32_t)(3u);
;
    ebp = 0u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_1007532c: ;
E_1007532c:
    t17 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(XI_PTR(unsigned char *, 0x1047d168u + ebp * 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, 0x1047d15cu + ebp * 4u), (uint32_t)(0u));
    t18 = 0x20u << (ebp & 0x1fu);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t18));
    *out_eax = t18;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t19 = App_InitScene_shared_step_a(XI_CAST(unsigned char *, t17), t18, t18, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax));
    eax = t19;
    edi = 0x1047d15cu + ebp * 4u;
E_10075352:
    xi_st32(XI_PTR(unsigned char *, 0x1047d168u + ebp * 4u), (uint32_t)(eax));
    if (eax == 0u) goto L_10075486;
    pf = PARITY((uint8_t)eax);
    zf = eax == 0u;
    sf = (int32_t)eax < 0;
E_10075361:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    t20 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t21 = 0x20u << (ebp & 0x1fu);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t21));
    *out_edx = t21;
    t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (88))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(t21), 1u, 1u, (uint32_t)(uintptr_t)(t20), 0u, (uint32_t)(uintptr_t)(edi));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    ecx = t24;
    edx = t25;
E_1007538b:
    t26 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    if (t26 == 0u) goto L_1007546e;
E_10075393:
    ebx = 0u;
L_10075395: ;
E_10075395:
    if (xi_ld32(XI_PTR(unsigned char *, 0x103546a0u + ebx * 4u)) != 5u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x103546a0u + ebx * 4u));
E_100753a5:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0));
        t27 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (60))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))), (uint32_t)(uintptr_t)(ecx), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
        t28 = (*out_edx);
        edx = t28;
E_100753b9:
        t29 = xi_ld32(XI_PTR(unsigned char *, 0x1047d168u + ebp * 4u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        t30 = xi_ld32(pnx_sp0 + (-40));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t30));
        *out_ebx = ebx;
        t31 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        Gfx_InitCubeMapTextures_shared_step(XI_CAST(unsigned char *, t31), t30, 0u, t29, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t32 = (*out_ecx);
        ecx = t32;
E_100753d3:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x44u));
        t33 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        t34 = xi_ld32(pnx_sp0 + (-36));
        XI_GLOBAL(float, 0x103546f8u) = (float)(double)(int32_t)t34;
;
        XI_GLOBAL(float, 0x103546f4u) = (float)(double)(int32_t)t34;
;
        XI_GLOBAL(float, 0x103546e4u) = (float)(double)(int32_t)t34;
;
        XI_GLOBAL(float, 0x103546ccu) = (float)(double)(int32_t)t34;
;
        t35 = xi_ld32(XI_PTR(unsigned char *, t33) + (3772));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t35));
        *out_eax = t35;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t35) + (0));
        t36 = xi_ld32(XI_PTR(unsigned char *, t35) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        t37 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t35), 0x44u);
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
        esi = t33;
E_10075406:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x44u));
        *out_eax = eax;
        *out_edx = edx;
        t40 = xi_ld32(XI_PTR(unsigned char *, esi) + (3528));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        t41 = (Gfx_CalcFVFStride(0x44u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t42 = (*out_edx);
        eax = t41;
        edx = t42;
        esi = t40;
E_10075413:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103546b8u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(5u));
        *out_ebx = ebx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, esi), eax, 5u, 2u, 0x103546b8u, ebp, ebx, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
        t43 = (*out_edx);
        edx = t43;
E_10075427:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-64), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        CMoD3mLightmapElem_do_PopRenderTargetDefault(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))), xi_ld32(XI_PTR(unsigned char *, edi) + (0)), ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t44 = (*out_edx);
        edx = t44;
E_10075436:
        t45 = xi_ld32(pnx_sp0 + (-40));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t45));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t45) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t45) + (0))), (uint32_t)(uintptr_t)(t45));
        t46 = (*out_edx);
        edx = t46;
E_10075440: ;
    }
E_10075442:
    if ((int32_t)(ebx + 1u) < 6)
    {
        ebx = ebx + 1u;
        goto L_10075395;
    }
E_1007544c:
    t47 = (XI_GLOBAL(uint32_t, 0x1047d14cu));
    XI_GLOBAL(uint32_t, 0x1047d200u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1047d150u) = (uint32_t)(0u);
;
    if ((int32_t)(ebp + 1u) < (int32_t)t47)
    {
        cf = ebp + 1u < t47;
        pf = PARITY((uint8_t)(ebp + 1u - t47));
        zf = ebp + 1u == t47;
        sf = (int32_t)(ebp + 1u - t47) < 0;
        of = ((ebp + 1u ^ t47) & (ebp + 1u ^ ebp + 1u - t47)) >> 0x1fu;
        ebp = ebp + 1u;
        goto L_1007532c;
    }
    eax = t47;
E_10075466:
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    *out_ebp = xi_ld32(pnx_sp0 + (-48));
    return eax;
L_1007546e: ;
E_1007546e:
    if (xi_ld32(XI_PTR(unsigned char *, 0x1047d168u + ebp * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1047d168u + ebp * 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1047d168u + ebp * 4u));
E_10075479:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        t48 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        eax = t48;
E_1007547f:
        xi_st32(XI_PTR(unsigned char *, 0x1047d168u + ebp * 4u), (uint32_t)(0u));
    }
L_10075486: ;
E_10075486:
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    *out_ebp = xi_ld32(pnx_sp0 + (-48));
    return eax;
}
