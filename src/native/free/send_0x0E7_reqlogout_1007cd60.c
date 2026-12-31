/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007cd60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0E7_reqlogout_1007cd60.h"
#include "enQueSet_100ddd20.h"
#include "CTkMenuMng_wraps_Close_10160a50.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "cmd_parse_on_off_10079170.h"
#include "gcZoneFlgClear_100fc2b0.h"
#include "gcZoneFlgOrSet_100fc180.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "reqlogout_check_post_open_1007cf80.h"

uint32_t send_0x0E7_reqlogout(uint32_t pnx_entry, uint32_t arg4, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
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
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1007cd71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007cd71;
    case 0x1007cd75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007cd75;
    case 0x1007cd80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007cd80;
    case 0x1007cd88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007cd88;
    case 0x1007cd96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007cd96;
    case 0x1007cd9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007cd9e;
    case 0x1007cda7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007cda7;
    case 0x1007cdabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007cdab;
    case 0x1007cdd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007cdd0;
    case 0x1007cdd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007cdd5;
    case 0x1007cddau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007cdda;
    case 0x1007cddeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1007cdde;
    case 0x1007cdfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007cdfa;
    case 0x1007ce20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007ce20;
    case 0x1007ce2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007ce2c;
    case 0x1007ce38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007ce38;
    case 0x1007ce41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007ce41;
    case 0x1007ce56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007ce56;
    case 0x1007ce77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007ce77;
    case 0x1007ce90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007ce90;
    case 0x1007ce9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007ce9d;
    case 0x1007cea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007cea7;
    case 0x1007ceaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007ceaa;
    case 0x1007cebau: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007ceba;
    case 0x1007cebeu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007cebe;
    case 0x1007ced2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007ced2;
    case 0x1007cedeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007cede;
    case 0x1007ceeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007ceea;
    case 0x1007cef3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007cef3;
    case 0x1007ceffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007ceff;
    case 0x1007cf20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007cf20;
    case 0x1007cf2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007cf2e;
    case 0x1007cf35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007cf35;
    case 0x1007cf42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007cf42;
    case 0x1007cf45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007cf45;
    case 0x1007cf62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007cf62;
    case 0x1007cf77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007cf77;
    default: break;
    }
E_1007cd60:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x63u, 0u, in_eax, 0u, in_edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1007cd75;
    }
E_1007cd71:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1007cd75: ;
E_1007cd75:
    if ((XI_GLOBAL(uint16_t, 0x10485f7au)) != 0u)
    {
        eax = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
        goto L_1007cd88;
    }
E_1007cd80:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return -arg3;
L_1007cd88: ;
E_1007cd88:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
        eax = (uint32_t)(int16_t)eax;
        goto L_1007cd9e;
    }
E_1007cd96:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return -arg3;
L_1007cd9e: ;
E_1007cd9e:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = reqlogout_check_post_open(eax, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t3 == 0u) goto L_1007cdab;
E_1007cda7:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1007cdab: ;
E_1007cdab:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 0xfffffff7u));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (368)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (368));
        ecx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
        edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        goto L_1007cdde;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (368));
    ecx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
E_1007cdd0:
    if (eax == 0x21u) goto L_1007cdde;
E_1007cdd5:
    if (eax == 7u) goto L_1007cdde;
E_1007cdda:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1007cdde: ;
E_1007cdde:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xe7u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t4;
E_1007cdfa:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        (CTkMenuMng_wraps_Close(eax, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
        *out_eax = (XI_GLOBAL(uint32_t, 0x103551e0u));
        *out_ecx = t8;
        *out_edx = t7;
        t9 = (XI_GLOBAL(uint32_t, 0x103551e0u));
        t10 = (cmd_parse_on_off(t8, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, esi) + (4), (uint16_t)((uint16_t)t10));
        if ((uint8_t)arg4 != 1u)
        {
            eax = (t10 & 0xffffff00u) | (uint8_t)arg4;
            ecx = t11;
            edx = t12;
E_1007ced2:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t41 = KmItem_fn_100fc160();
            t42 = (*out_ecx);
            t43 = (*out_edx);
            if ((t41 & 0x10000u) != 0u)
            {
                eax = t41;
                ecx = t42;
                edx = t43;
                goto L_1007cf20;
            }
            eax = t41;
            ecx = t42;
            edx = t43;
E_1007cede:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t44 = KmItem_fn_100fc160();
            t45 = (*out_ecx);
            t46 = (*out_edx);
            if ((t44 & 0x80000u) != 0u)
            {
                ecx = t45;
                edx = t46;
                goto L_1007ceff;
            }
            eax = t44;
            ecx = t45;
            edx = t46;
E_1007ceea:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t47 = KmItem_fn_100fc160();
            t48 = (*out_ecx);
            t49 = (*out_edx);
            if ((int8_t)(t47 >> 8u) < 0)
            {
                ecx = t48;
                edx = t49;
                goto L_1007ceff;
            }
            eax = t47;
            ecx = t48;
            edx = t49;
E_1007cef3:
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            gcZoneFlgOrSet(0x8000u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t50 = (*out_ecx);
            t51 = (*out_edx);
            ecx = t50;
            edx = t51;
L_1007cf42: ;
E_1007cf42:
L_1007cf45: ;
E_1007cf45:
            xi_st16(XI_PTR(unsigned char *, esi) + (6), (uint16_t)(1u));
            t66 = (XI_GLOBAL(uint32_t, 0x10456a28u));
            xi_st32(XI_PTR(unsigned char *, t66) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t66) + (24)) & 0xfffffff7u));
            *out_eax = t66;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t67 = gcZoneFlgClear(0x80000u, 0x80000u, (uint32_t *)(uintptr_t)(out_edx));
            t68 = (*out_ecx);
            t69 = (*out_edx);
            eax = t67;
            ecx = t68;
            edx = t69;
            loc_10 = 0x100000u;
        }
        else
        {
            eax = (t10 & 0xffffff00u) | (uint8_t)arg4;
            ecx = t11;
            edx = t12;
E_1007ce20:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t13 = KmItem_fn_100fc160();
            t14 = (*out_ecx);
            t15 = (*out_edx);
            if ((t13 & 0x100000u) != 0u)
            {
                eax = t13;
                ecx = t14;
                edx = t15;
                goto L_1007ce77;
            }
            eax = t13;
            ecx = t14;
            edx = t15;
E_1007ce2c:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t16 = KmItem_fn_100fc160();
            t17 = (*out_ecx);
            t18 = (*out_edx);
            if ((t16 & 0x80000u) != 0u)
            {
                ecx = t17;
                edx = t18;
                goto L_1007ce56;
            }
            eax = t16;
            ecx = t17;
            edx = t18;
E_1007ce38:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t19 = KmItem_fn_100fc160();
            t20 = (*out_ecx);
            t21 = (*out_edx);
            if ((int8_t)(t19 >> 8u) < 0)
            {
                ecx = t20;
                edx = t21;
                goto L_1007ce56;
            }
            ecx = t20;
            edx = t21;
E_1007ce41:
            t22 = (XI_GLOBAL(uint32_t, 0x10456a28u));
            xi_st32(XI_PTR(unsigned char *, t22) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (24)) | 8u));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            gcZoneFlgOrSet(0x80000u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t23 = (*out_ecx);
            t24 = (*out_edx);
            ecx = t23;
            edx = t24;
L_1007cea7: ;
E_1007cea7:
L_1007ceaa: ;
E_1007ceaa:
            t37 = xi_ld16(XI_PTR(unsigned char *, esi) + (4));
            xi_st16(XI_PTR(unsigned char *, esi) + (6), (uint16_t)(3u));
            if ((uint16_t)t37 == 1u)
            {
E_1007ceba:
                xi_st16(XI_PTR(unsigned char *, esi) + (4), (uint16_t)(3u));
            }
E_1007cebe:
            *out_eax = 3u;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t38 = gcZoneFlgClear(0x8000u, 0x8000u, (uint32_t *)(uintptr_t)(out_edx));
            t39 = (*out_ecx);
            t40 = (*out_edx);
            eax = t38;
            ecx = t39;
            edx = t40;
            loc_10 = 0x10000u;
        }
E_1007cf62:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t70 = gcZoneFlgClear(loc_10, loc_10, (uint32_t *)(uintptr_t)(out_edx));
        t71 = (*out_ecx);
        t72 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x8u;
        enQueSet(esi, 8u, 0u, &pnx_callee_edx);
    }
E_1007cf77:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg3;
L_1007ce56: ;
E_1007ce56:
    t25 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st32(XI_PTR(unsigned char *, t25) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (24)) & 0xfffffff7u));
    *out_eax = t25;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t26 = gcZoneFlgClear(0x80000u, 0x80000u, (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_ecx = t27;
    *out_edx = t28;
    pnx_esp = pnx_sp0_src - 0xcu;
    gcZoneFlgOrSet(0x100000u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    ecx = t29;
    edx = t30;
    goto L_1007ceaa;
L_1007ce77: ;
E_1007ce77:
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t31 = KmItem_fn_100fc160();
    t32 = (*out_ecx);
    if ((t31 & 0x80000u) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ecx = t32;
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_1007ce9d:
        xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(edx & 0xfffffff7u));
        *out_ecx = ecx;
        *out_edx = edx & 0xfffffff7u;
        pnx_esp = pnx_sp0_src - 0x8u;
        gcZoneFlgClear(0x80000u, 0x80000u, (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        ecx = t35;
        edx = t36;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ecx = t32;
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_1007ce90:
        xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(edx | 8u));
        *out_ecx = ecx;
        *out_edx = edx | 8u;
        pnx_esp = pnx_sp0_src - 0x8u;
        gcZoneFlgOrSet(0x80000u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        ecx = t33;
        edx = t34;
    }
    goto L_1007cea7;
L_1007ceff: ;
E_1007ceff:
    t52 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st32(XI_PTR(unsigned char *, t52) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (24)) & 0xfffffff7u));
    *out_eax = t52;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t53 = gcZoneFlgClear(0x8000u, 0x8000u, (uint32_t *)(uintptr_t)(out_edx));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    *out_ecx = t54;
    *out_edx = t55;
    pnx_esp = pnx_sp0_src - 0xcu;
    gcZoneFlgOrSet(0x10000u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    ecx = t56;
    edx = t57;
    goto L_1007cf45;
L_1007cf20: ;
E_1007cf20:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t58 = KmItem_fn_100fc160();
    t59 = (*out_ecx);
    t60 = (*out_edx);
    if ((int8_t)(t58 >> 8u) < 0)
    {
        ecx = t59;
        edx = t60;
E_1007cf35:
        t63 = (XI_GLOBAL(uint32_t, 0x10456a28u));
        xi_st32(XI_PTR(unsigned char *, t63) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t63) + (24)) & 0xfffffff7u));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        gcZoneFlgClear(0x8000u, 0x8000u, (uint32_t *)(uintptr_t)(out_edx));
        t64 = (*out_ecx);
        t65 = (*out_edx);
        ecx = t64;
        edx = t65;
    }
    else
    {
        eax = t58;
        ecx = t59;
        edx = t60;
E_1007cf2e:
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        gcZoneFlgOrSet(0x8000u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t61 = (*out_ecx);
        t62 = (*out_edx);
        ecx = t61;
        edx = t62;
    }
    goto L_1007cf42;
    return eax;
}
