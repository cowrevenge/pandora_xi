/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da750 */
#define XI_TYPED
#include "NT_SYS_ProcBase_100da750.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "NT_SYS_ProcBase_step_UpdateSession_100ef680.h"
#include "NetCellFont_DispatchByKindAndUpdate_100ef640.h"
#include "StAvatarInfo_SendBytePairKind0_10253610.h"
#include "StAvatar_LoadInfo0_102535d0.h"
#include "StAvatar_LoadInfo2_10253650.h"
#include "gcChrBindProc_100eee90.h"
#include "gcHnCreateProc_100eef80.h"
#include "gcLoginCharLoadProc_100ee0a0.h"
#include "gcLoginChrCreatePreProc_100ee900.h"
#include "gcLoginChrCreateProc_100ee690.h"
#include "gcLoginChrDeleteProc_100ef020.h"
#include "gcLoginChrListProc_100edfb0.h"
#include "gcLoginChrSelectProc_100ee160.h"
#include "gcLoginCliinitProc_100ef0e0.h"
#include "gcLoginDataloadProc_100ef4c0.h"
#include "gcLoginDatareloadProc_100ef550.h"
#include "gcLoginGetIsLogout_100ef8b0.h"
#include "gcLoginGetIsZoneChange_100ef870.h"
#include "gcLoginMoveGMChrProc_100eede0.h"
#include "gcLoginRagoutProc_100ef780.h"
#include "gcLoginRenameChrProc_100eeb70.h"
#include "gcLoginZoneProc_100ef5b0.h"
#include "gcMainClearActivityCounter_100f05f0.h"

/* not converted yet: gcLoginProc_native */
#ifdef XI_JUDGE32
#include "gcLoginProc_native_100ed7e0.h"
#ifdef XI_STACK
#define gcLoginProc_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(gcLoginProc_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define gcLoginProc_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(gcLoginProc_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t gcLoginProc_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcLoginProc_native(sp, ...) (gcLoginProc_native)(__VA_ARGS__)
#endif
/* not converted yet: ntGameProc2 */
#ifdef XI_JUDGE32
#include "ntGameProc2_10103920.h"
#ifdef XI_STACK
#define ntGameProc2(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(ntGameProc2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define ntGameProc2(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(ntGameProc2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t ntGameProc2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ntGameProc2(sp, ...) (ntGameProc2)(__VA_ARGS__)
#endif
uint32_t NT_SYS_ProcBase(uint32_t pnx_entry, uintptr_t self, uintptr_t in_cf, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_18;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    void *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    void *t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    void *t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    void *t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    void *t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uint32_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uint32_t t91;
    uintptr_t t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100da75e;
        case 2:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100da768;
        case 3:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100da770;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100da77d;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100da798;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            zf = in_zf;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da7b3;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            zf = in_zf;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da7bc;
        case 8:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            zf = in_zf;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da7c7;
        case 9:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            zf = in_zf;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da7cf;
        case 10:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            zf = in_zf;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da7da;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da7e3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da7eb;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da7f4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da802;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da80f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da818;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da820;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da829;
        case 19:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da836;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da841;
        case 21:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da845;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da850;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da856;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da85d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da863;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da87b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da88a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da8a9;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da8ba;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da8c7;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da8d8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da8e4;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da8ec;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da8f9;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da90a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da916;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da91e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da92b;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da93c;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da948;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da950;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da95d;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da975;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da981;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da98a;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da994;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da9a1;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da9b9;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da9c5;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da9d2;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da9ea;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100da9f6;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daa03;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daa1f;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daa2b;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daa38;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daa54;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daa60;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daa6d;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daa7e;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daa8a;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daa93;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daa9d;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daaaa;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daabb;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daac7;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daad0;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daada;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daae7;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dab03;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dab0f;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dab2f;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dab3b;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dab57;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dab63;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dab78;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dab84;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dab99;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daba4;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dabb5;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dabc1;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dabca;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dabd1;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dabd7;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dabee;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dabff;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac08;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac0d;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac14;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac16;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac2a;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac3b;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac42;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac44;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac56;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac5b;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac62;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac64;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac78;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac82;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dac97;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100daca6;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dacb7;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dacc0;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dacc5;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dacce;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dace7;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dacf8;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dacff;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dad01;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dad18;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dad1d;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dad26;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dad2c;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100dad38;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100dad3a;
        default:
            break;
    }
    if (((int32_t)((struct o_100da750_1 *)self)->f_8c) >= 0)
    {
    E_100da75e:;
        ((struct o_100da750_1 *)self)->f_8c = 0xffffffffu;
    }
E_100da768:;
    if (((struct o_100da750_1 *)self)->f_98 != 0)
    {
        goto L_100da798;
    }
E_100da770:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        eax = in_eax;
        goto L_100dad3a;
    }
E_100da77d:;
    t1 = ((struct o_100da750_1 *)self)->f_88;
    ((struct o_100da750_1 *)self)->f_90 = 0x65u;
    ((struct o_100da750_1 *)self)->f_8c = t1;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_100da798:;
E_100da798:;
    if (((struct o_100da750_1 *)self)->f_88 == 0xcu)
    {
        eax = ((struct o_100da750_1 *)self)->f_88;
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_100da750_1 *)self)->f_88;
    E_100da7b3:;
        if (eax == 0x15u)
        {
            ecx = self;
            edx = in_edx;
        }
        else
        {
        E_100da7bc:;
            if (eax == 0xcau)
            {
                ecx = self;
                edx = in_edx;
            }
            else
            {
            E_100da7c7:;
                if (eax == 0xcbu)
                {
                    ecx = self;
                    edx = in_edx;
                }
                else
                {
                E_100da7cf:;
                    if (eax == 0xc9u)
                    {
                        ecx = self;
                        edx = in_edx;
                    }
                    else
                    {
                    E_100da7da:;
                        *out_eax = eax;
                        *out_ecx = self;
                        *out_edx = in_edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t2 = ((XI_AT(-20) gcLoginGetIsZoneChange(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                        }
                        t3 = (*out_ecx);
                        t4 = (*out_edx);
                        if (t2 == 0u)
                        {
                            eax = t2;
                            ecx = t3;
                            edx = t4;
                        }
                        else
                        {
                            eax = t2;
                            edx = t4;
                        E_100da7e3:;
                            if (((struct o_100da750_1 *)self)->f_88 != 9u)
                            {
                            E_100da7eb:;
                                *out_ebx = 0u;
                                *out_ebp = 0xcbu;
                                *out_eax = eax;
                                t5 = (XI_AT(-28) NT_NT_SYS_modeSet((struct o_100db170_0 *)self, 0xcbu, 0u, edx, out_edx));
                                t6 = (*out_edx);
                                eax = t5;
                                edx = t6;
                            }
                        E_100da7f4:;
                            *out_ebx = 0u;
                            *out_ebp = 0xcbu;
                            *out_eax = eax;
                            t7 = (XI_AT(-28) NT_NT_SYS_modeSet((struct o_100db170_0 *)self, 0xau, 0u, edx, out_edx));
                            t8 = (*out_ecx);
                            t9 = (*out_edx);
                            if (t7 != 0u)
                            {
                                eax = t7;
                                ecx = t8;
                                edx = t9;
                            }
                            else
                            {
                                eax = t7;
                                edx = t9;
                            E_100da802:;
                                *out_ebx = 0u;
                                *out_ebp = 0xcbu;
                                *out_eax = eax;
                                t10 = (XI_AT(-28) NT_NT_SYS_modeSet((struct o_100db170_0 *)self, 0xc9u, 0u, edx, out_edx));
                                t11 = (*out_ecx);
                                t12 = (*out_edx);
                                eax = t10;
                                ecx = t11;
                                edx = t12;
                            }
                        }
                    E_100da80f:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t13 = ((XI_AT(-20) gcLoginGetIsLogout(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        }
                        t14 = (*out_ecx);
                        t15 = (*out_edx);
                        if (t13 == 0)
                        {
                            eax = t13;
                            ecx = t14;
                            edx = t15;
                        }
                        else
                        {
                            eax = t13;
                            edx = t15;
                        E_100da818:;
                            if (((struct o_100da750_1 *)self)->f_88 != 9u)
                            {
                            E_100da820:;
                                *out_ebx = 0u;
                                *out_ebp = 0xcbu;
                                (XI_AT(-28) NT_NT_SYS_modeSet((struct o_100db170_0 *)self, 0xcbu, 0u, edx, out_edx));
                                t16 = (*out_edx);
                                edx = t16;
                            }
                        E_100da829:;
                            if (((struct o_100da750_1 *)self)->f_a0 != 0)
                            {
                                eax = ((struct o_100da750_1 *)self)->f_a0;
                                goto L_100da845;
                            }
                            eax = ((struct o_100da750_1 *)self)->f_a0;
                        E_100da836:;
                            *out_ebx = 0u;
                            *out_ebp = 0xcbu;
                            *out_eax = eax;
                            t17 = (XI_AT(-28) NT_NT_SYS_modeSet((struct o_100db170_0 *)self, 0xeu, 0u, edx, out_edx));
                            t18 = (uintptr_t)((void *)(*out_ecx));
                            t19 = (*out_edx);
                            if (t17 != 0u)
                            {
                                eax = t17;
                                ecx = t18;
                                edx = t19;
                                goto L_100da85d;
                            }
                            eax = t17;
                            edx = t19;
                        E_100da841:;
                            loc_18 = 0xcbu;
                        L_100da856:;
                        E_100da856:;
                            *out_ebx = 0u;
                            *out_ebp = 0xcbu;
                            *out_eax = eax;
                            t23 = (XI_AT(-28) NT_NT_SYS_modeSet((struct o_100db170_0 *)self, loc_18, 0u, edx, out_edx));
                            t24 = (uintptr_t)((void *)(*out_ecx));
                            t25 = (*out_edx);
                            eax = t23;
                            ecx = t24;
                            edx = t25;
                        L_100da85d:;
                        E_100da85d:;
                            ((struct o_100da750_1 *)self)->f_a0 = 0u;
                        }
                    }
                }
            }
        }
    }
E_100da863:;
    *out_edx = edx;
    ((uint32_t)ntGameProc2(-20, (uintptr_t)((void *)(*out_ecx)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t26 = (*out_edx);
    if ((uint32_t)((struct o_100da750_1 *)self)->f_88 > 0xcbu)
    {
        goto L_100dac82;
    }
    eax = ((struct o_100da750_1 *)self)->f_88;
    edx = t26;
E_100da87b:;
    switch ((uint32_t)eax)
    {
        case 0:
            ecx = 0u;
            goto L_100da88a;
        case 1:
            ecx = 1u;
            goto L_100da8ba;
        case 2:
            goto L_100da91e;
        case 3:
            goto L_100da950;
        case 4:
            goto L_100daa2b;
        case 5:
            goto L_100daada;
        case 6:
            ecx = 6u;
            goto L_100dab0f;
        case 7:
            ecx = 7u;
            goto L_100dab3b;
        case 8:
            ecx = 8u;
            goto L_100dab63;
        case 9:
            goto L_100dab84;
        case 10:
            ecx = 10u;
            goto L_100daba4;
        case 11:
            ecx = 11u;
            goto L_100dabee;
        case 14:
            goto L_100dac2a;
        case 17:
            ecx = 13u;
            goto L_100daa9d;
        case 18:
            ecx = 14u;
            goto L_100daa60;
        case 19:
            ecx = 15u;
            goto L_100da8ec;
        case 20:
            goto L_100da994;
        case 22:
            goto L_100da9c5;
        case 23:
            goto L_100da9f6;
        case 201:
            ;
        case 202:
            ;
        case 203:
            goto L_100dac78;
        case 12:
            ;
        case 13:
            ;
        case 15:
            ;
        case 16:
            ;
        case 21:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ;
        case 84:
            ;
        case 85:
            ;
        case 86:
            ;
        case 87:
            ;
        case 88:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ;
        case 93:
            ;
        case 94:
            ;
        case 95:
            ;
        case 96:
            ;
        case 97:
            ;
        case 98:
            ;
        case 99:
            ;
        case 100:
            ;
        case 101:
            ;
        case 102:
            ;
        case 103:
            ;
        case 104:
            ;
        case 105:
            ;
        case 106:
            ;
        case 107:
            ;
        case 108:
            ;
        case 109:
            ;
        case 110:
            ;
        case 111:
            ;
        case 112:
            ;
        case 113:
            ;
        case 114:
            ;
        case 115:
            ;
        case 116:
            ;
        case 117:
            ;
        case 118:
            ;
        case 119:
            ;
        case 120:
            ;
        case 121:
            ;
        case 122:
            ;
        case 123:
            ;
        case 124:
            ;
        case 125:
            ;
        case 126:
            ;
        case 127:
            ;
        case 128:
            ;
        case 129:
            ;
        case 130:
            ;
        case 131:
            ;
        case 132:
            ;
        case 133:
            ;
        case 134:
            ;
        case 135:
            ;
        case 136:
            ;
        case 137:
            ;
        case 138:
            ;
        case 139:
            ;
        case 140:
            ;
        case 141:
            ;
        case 142:
            ;
        case 143:
            ;
        case 144:
            ;
        case 145:
            ;
        case 146:
            ;
        case 147:
            ;
        case 148:
            ;
        case 149:
            ;
        case 150:
            ;
        case 151:
            ;
        case 152:
            ;
        case 153:
            ;
        case 154:
            ;
        case 155:
            ;
        case 156:
            ;
        case 157:
            ;
        case 158:
            ;
        case 159:
            ;
        case 160:
            ;
        case 161:
            ;
        case 162:
            ;
        case 163:
            ;
        case 164:
            ;
        case 165:
            ;
        case 166:
            ;
        case 167:
            ;
        case 168:
            ;
        case 169:
            ;
        case 170:
            ;
        case 171:
            ;
        case 172:
            ;
        case 173:
            ;
        case 174:
            ;
        case 175:
            ;
        case 176:
            ;
        case 177:
            ;
        case 178:
            ;
        case 179:
            ;
        case 180:
            ;
        case 181:
            ;
        case 182:
            ;
        case 183:
            ;
        case 184:
            ;
        case 185:
            ;
        case 186:
            ;
        case 187:
            ;
        case 188:
            ;
        case 189:
            ;
        case 190:
            ;
        case 191:
            ;
        case 192:
            ;
        case 193:
            ;
        case 194:
            ;
        case 195:
            ;
        case 196:
            ;
        case 197:
            ;
        case 198:
            ;
        case 199:
            ;
        case 200:
            goto L_100dac82;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100da845:;
E_100da845:;
    *out_ebx = 0u;
    *out_ebp = 0xcbu;
    *out_eax = eax;
    t20 = (XI_AT(-28) NT_NT_SYS_modeSet((struct o_100db170_0 *)self, 0xbu, 0u, edx, out_edx));
    t21 = (uintptr_t)((void *)(*out_ecx));
    t22 = (*out_edx);
    if (t20 != 0u)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
        goto L_100da85d;
    }
    eax = t20;
    edx = t22;
E_100da850:;
    loc_18 = 0xc9u;
    goto L_100da856;
L_100da88a:;
E_100da88a:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    (XI_AT(-20) StAvatar_LoadInfo0((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
    t88 = 0u;
    t89 = (*out_ecx);
    t90 = (*out_edx);
    (XI_AT(-20) StAvatar_LoadInfo2((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
    t91 = ((struct o_100da750_1 *)self)->f_90;
    ((struct o_100da750_1 *)self)->f_90 = 0x65u;
    if (t91 == 0x64u)
    {
    E_100da8a9:;
        t92 = ((struct o_100da750_1 *)self)->f_88;
        ((struct o_100da750_1 *)self)->f_8c = t92;
    }
L_100dac82:;
E_100dac82:;
    if (((uint32_t)((struct o_100da750_1 *)self)->f_88 - 0xcu) > 0xbfu)
    {
        eax = ((struct o_100da750_1 *)self)->f_88;
        goto L_100dad38;
    }
    eax = ((struct o_100da750_1 *)self)->f_88;
    ecx = (uint32_t)((struct o_100da750_1 *)self)->f_88 - 0xcu;
E_100dac97:;
    switch ((uint32_t)ecx)
    {
        case 0:
            edx = 0u;
            goto L_100daca6;
        case 9:
            goto L_100dace7;
        case 189:
            ;
        case 190:
            ;
        case 191:
            goto L_100dad2c;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ;
        case 84:
            ;
        case 85:
            ;
        case 86:
            ;
        case 87:
            ;
        case 88:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ;
        case 93:
            ;
        case 94:
            ;
        case 95:
            ;
        case 96:
            ;
        case 97:
            ;
        case 98:
            ;
        case 99:
            ;
        case 100:
            ;
        case 101:
            ;
        case 102:
            ;
        case 103:
            ;
        case 104:
            ;
        case 105:
            ;
        case 106:
            ;
        case 107:
            ;
        case 108:
            ;
        case 109:
            ;
        case 110:
            ;
        case 111:
            ;
        case 112:
            ;
        case 113:
            ;
        case 114:
            ;
        case 115:
            ;
        case 116:
            ;
        case 117:
            ;
        case 118:
            ;
        case 119:
            ;
        case 120:
            ;
        case 121:
            ;
        case 122:
            ;
        case 123:
            ;
        case 124:
            ;
        case 125:
            ;
        case 126:
            ;
        case 127:
            ;
        case 128:
            ;
        case 129:
            ;
        case 130:
            ;
        case 131:
            ;
        case 132:
            ;
        case 133:
            ;
        case 134:
            ;
        case 135:
            ;
        case 136:
            ;
        case 137:
            ;
        case 138:
            ;
        case 139:
            ;
        case 140:
            ;
        case 141:
            ;
        case 142:
            ;
        case 143:
            ;
        case 144:
            ;
        case 145:
            ;
        case 146:
            ;
        case 147:
            ;
        case 148:
            ;
        case 149:
            ;
        case 150:
            ;
        case 151:
            ;
        case 152:
            ;
        case 153:
            ;
        case 154:
            ;
        case 155:
            ;
        case 156:
            ;
        case 157:
            ;
        case 158:
            ;
        case 159:
            ;
        case 160:
            ;
        case 161:
            ;
        case 162:
            ;
        case 163:
            ;
        case 164:
            ;
        case 165:
            ;
        case 166:
            ;
        case 167:
            ;
        case 168:
            ;
        case 169:
            ;
        case 170:
            ;
        case 171:
            ;
        case 172:
            ;
        case 173:
            ;
        case 174:
            ;
        case 175:
            ;
        case 176:
            ;
        case 177:
            ;
        case 178:
            ;
        case 179:
            ;
        case 180:
            ;
        case 181:
            ;
        case 182:
            ;
        case 183:
            ;
        case 184:
            ;
        case 185:
            ;
        case 186:
            ;
        case 187:
            ;
        case 188:
            goto L_100dad38;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100da8ba:;
E_100da8ba:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        goto L_100dac82;
    }
E_100da8c7:;
    *out_eax = self + 0xcu;
    *out_edx = edx;
    t85 = gcLoginProc_native(-24, 0x0u, (uintptr_t)((struct o_100da750_v717 *)(*out_ecx)), self + 0xcu, in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
    t86 = (*out_edx);
    if (t85 != 0xffffffffu)
    {
        eax = t85;
        goto L_100da8e4;
    }
    eax = t85;
    edx = t86;
E_100da8d8:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 1u;
L_100dac42:;
E_100dac42:;
    if (zf)
    {
    E_100dac44:;
        ((struct o_100da750_1 *)self)->f_94 = 0xcbu;
        *out_ebx = 0x65u;
        *out_ebp = 0xcbu;
        (XI_AT(-28) NT_NT_SYS_modeSet((struct o_100db170_0 *)self, 0xcbu, 0u, edx, out_edx));
    }
    goto L_100dac82;
L_100da8e4:;
E_100da8e4:;
    zf = eax == 1u;
L_100dabd1:;
E_100dabd1:;
    if (!zf)
    {
        goto L_100dac82;
    }
L_100dabd7:;
E_100dabd7:;
    t87 = ((struct o_100da750_1 *)self)->f_88;
    ((struct o_100da750_1 *)self)->f_90 = 0x65u;
    ((struct o_100da750_1 *)self)->f_8c = t87;
    goto L_100dac82;
L_100da8ec:;
E_100da8ec:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        goto L_100dac82;
    }
E_100da8f9:;
    *out_edx = self + 0xcu;
    {
        pnx_callee_eax = eax;
        t82 = (XI_AT(-24) gcLoginCharLoadProc(0u, self + 0xcu, (*out_edx), (*out_esi), in_sf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t83 = (*out_edx);
    if (t82 != 0xffffffffu)
    {
        eax = t82;
        goto L_100da916;
    }
    eax = t82;
    edx = t83;
E_100da90a:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 0x13u;
    goto L_100dac42;
L_100da916:;
E_100da916:;
    zf = eax == 1u;
L_100dac14:;
E_100dac14:;
    if (!zf)
    {
        goto L_100dac82;
    }
L_100dac16:;
E_100dac16:;
    t84 = ((struct o_100da750_1 *)self)->f_88;
    ((struct o_100da750_1 *)self)->f_90 = 0x65u;
    ((struct o_100da750_1 *)self)->f_8c = t84;
    goto L_100dac82;
L_100da91e:;
E_100da91e:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        goto L_100dac82;
    }
E_100da92b:;
    *out_edx = edx;
    t79 = (XI_AT(-24) gcLoginChrListProc(0u, (void *)((struct o_100da750_v717 *)(*out_ecx)), self + 0xcu, eax, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t80 = (*out_edx);
    if (t79 != 0xffffffffu)
    {
        eax = t79;
        goto L_100da948;
    }
    eax = t79;
    edx = t80;
E_100da93c:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 2u;
    goto L_100dac42;
L_100da948:;
E_100da948:;
    zf = eax == 1u;
L_100dac62:;
E_100dac62:;
    if (!zf)
    {
        goto L_100dac82;
    }
L_100dac64:;
E_100dac64:;
    t81 = ((struct o_100da750_1 *)self)->f_88;
    ((struct o_100da750_1 *)self)->f_90 = 0x65u;
    ((struct o_100da750_1 *)self)->f_8c = t81;
    goto L_100dac82;
L_100da950:;
E_100da950:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        goto L_100dac82;
    }
E_100da95d:;
    t75 = ((struct o_100da750_1 *)self)->f_80;
    *out_ecx = self + 0xcu;
    *out_edx = edx;
    t76 = (XI_AT(-28) gcLoginChrSelectProc(0u, (*out_ecx), self + 0xcu, (uintptr_t)t75, in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t77 = (*out_ecx);
    t78 = (*out_edx);
    if (t76 != 0xffffffffu)
    {
        eax = t76;
        ecx = t77;
        edx = t78;
        goto L_100da981;
    }
    eax = t76;
    edx = t78;
E_100da975:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 3u;
    goto L_100dac42;
L_100da981:;
E_100da981:;
    if (eax != 1u)
    {
        goto L_100dac82;
    }
E_100da98a:;
    gcMainClearActivityCounter();
    goto L_100dac64;
L_100da994:;
E_100da994:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        goto L_100dac82;
    }
E_100da9a1:;
    t71 = ((struct o_100da750_1 *)self)->f_80;
    *out_edi = 9u;
    *out_ecx = self + 0xcu;
    *out_edx = edx;
    t72 = (XI_AT(-28) gcLoginChrCreatePreProc(0u, (void *)(*out_ecx), self + 0xcu, t71, (uintptr_t)t71, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_zf, (uint32_t)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t73 = (*out_ecx);
    t74 = (*out_edx);
    if (t72 != 0xffffffffu)
    {
        eax = t72;
        ecx = t73;
        edx = t74;
        goto L_100da981;
    }
    eax = t72;
    edx = t74;
E_100da9b9:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 0x14u;
    goto L_100dac42;
L_100da9c5:;
E_100da9c5:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        goto L_100dac82;
    }
E_100da9d2:;
    t67 = ((struct o_100da750_1 *)self)->f_80;
    *out_edi = 9u;
    *out_ecx = self + 0xcu;
    *out_edx = edx;
    t68 = (XI_AT(-28) gcLoginRenameChrProc(0u, (void *)(*out_ecx), self + 0xcu, t67, (uintptr_t)t67, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_zf, (uint32_t)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if (t68 != 0xffffffffu)
    {
        eax = t68;
        ecx = t69;
        edx = t70;
        goto L_100da981;
    }
    eax = t68;
    edx = t70;
E_100da9ea:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 0x16u;
    goto L_100dac42;
L_100da9f6:;
E_100da9f6:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        goto L_100dac82;
    }
E_100daa03:;
    t63 = ((struct o_100da750_1 *)self)->f_80;
    *out_ecx = self + 0xcu;
    *out_edx = edx;
    t64 = (XI_AT(-28) gcLoginMoveGMChrProc(0u, (void *)(*out_ecx), self + 0xcu, t63, (uintptr_t)t63, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if (t64 != 0xffffffffu)
    {
        eax = t64;
        ecx = t65;
        edx = t66;
        goto L_100da981;
    }
    eax = t64;
    edx = t66;
E_100daa1f:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 0x17u;
    goto L_100dac42;
L_100daa2b:;
E_100daa2b:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        goto L_100dac82;
    }
E_100daa38:;
    t59 = ((struct o_100da750_1 *)self)->f_80;
    *out_edi = 9u;
    *out_ecx = self + 0xcu;
    *out_edx = edx;
    t60 = (XI_AT(-28) gcLoginChrCreateProc(0u, (void *)(*out_ecx), self + 0xcu, t59, (uintptr_t)t59, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_zf, (uint32_t)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    if (t60 != 0xffffffffu)
    {
        eax = t60;
        ecx = t61;
        edx = t62;
        goto L_100da981;
    }
    eax = t60;
    edx = t62;
E_100daa54:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 4u;
    goto L_100dac42;
L_100daa60:;
E_100daa60:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        goto L_100dac82;
    }
E_100daa6d:;
    *out_eax = self + 0xcu;
    *out_ecx = (uintptr_t)((struct o_100da750_v902 *)ecx);
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t56 = (XI_AT(-24) gcHnCreateProc(0u, ((struct o_100da750_v902 *)(*out_ecx)), self + 0xcu, (*out_edx), (*out_esi), in_sf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    if (t56 != 0xffffffffu)
    {
        eax = t56;
        ecx = t57;
        edx = t58;
        goto L_100daa8a;
    }
    eax = t56;
    edx = t58;
E_100daa7e:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 0x12u;
    goto L_100dac42;
L_100daa8a:;
E_100daa8a:;
    if (eax != 1u)
    {
        goto L_100dac82;
    }
E_100daa93:;
    gcMainClearActivityCounter();
    goto L_100dabd7;
L_100daa9d:;
E_100daa9d:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        goto L_100dac82;
    }
E_100daaaa:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = self + 0xcu;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t53 = (XI_AT(-24) gcChrBindProc(0u, self + 0xcu, (*out_esi), in_sf, &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    if (t53 != 0xffffffffu)
    {
        eax = t53;
        ecx = t54;
        edx = t55;
        goto L_100daac7;
    }
    eax = t53;
    edx = t55;
E_100daabb:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 0x11u;
    goto L_100dac42;
L_100daac7:;
E_100daac7:;
    if (eax != 1u)
    {
        goto L_100dac82;
    }
E_100daad0:;
    gcMainClearActivityCounter();
    goto L_100dac16;
L_100daada:;
E_100daada:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        goto L_100dac82;
    }
E_100daae7:;
    t50 = (uintptr_t)((struct o_100da750_1 *)self)->f_80;
    *out_edx = self + 0xcu;
    t51 = (XI_AT(-28) gcLoginChrDeleteProc(0u, (void *)((struct o_100da750_v717 *)(*out_ecx)), self + 0xcu, t50, eax, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t52 = (*out_edx);
    if (t51 != 0xffffffffu)
    {
        eax = t51;
        goto L_100da916;
    }
    eax = t51;
    edx = t52;
E_100dab03:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 5u;
    goto L_100dac42;
L_100dab0f:;
E_100dab0f:;
    t44 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100da750_1 *)self)->f_c_1;
    *out_ebx = 0x65u;
    *out_edx = edx;
    t45 = (XI_AT(-28) StAvatarInfo_SendBytePairKind0(t44, eax, 2u, 2u >> 8, &pnx_callee_eax));
    t46 = (uintptr_t)((struct o_100da750_v717 *)(*out_ecx));
    t47 = (*out_edx);
    *out_ebx = 0x65u;
    *out_edx = t47;
    {
        pnx_callee_eax = (*out_eax);
        t48 = (XI_AT(-32) gcLoginCliinitProc(0u, (void *)((struct o_100da750_v717 *)(*out_ecx)), self + 0xcu, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t49 = (*out_edx);
    if (t48 != 0xffffffffu)
    {
        eax = t48;
        goto L_100dac56;
    }
    eax = t48;
    edx = t49;
E_100dab2f:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 6u;
    goto L_100dac42;
L_100dab3b:;
E_100dab3b:;
    t38 = ((uint32_t)eax & 0xffffff00u) | ((struct o_100da750_1 *)self)->f_c_1;
    *out_ebx = 0x65u;
    *out_edx = edx;
    t39 = (XI_AT(-28) StAvatarInfo_SendBytePairKind0(t38, t38, 7u, 7u >> 8, &pnx_callee_eax));
    t40 = (uintptr_t)((struct o_100da750_v717 *)(*out_ecx));
    t41 = (*out_edx);
    *out_ebx = 0x65u;
    *out_edx = t41;
    {
        l_18.f_0 = 7u;
        l_14.f_0 = t38;
        pnx_callee_eax = (*out_eax);
        *out_ecx = t40;
        pnx_callee_edi = (*out_edi);
        t42 = ((XI_AT(-32) gcLoginDataloadProc((uintptr_t *)(self + 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t43 = (*out_edx);
    if (t42 != 0xffffffffu)
    {
        eax = t42;
        goto L_100dabc1;
    }
    eax = t42;
    edx = t43;
E_100dab57:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 7u;
    goto L_100dac42;
L_100dab63:;
E_100dab63:;
    *out_ebx = 0x65u;
    *out_eax = eax;
    *out_edx = self + 0xcu;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        pnx_callee_edi = (*out_edi);
        t36 = ((XI_AT(-24) gcLoginDatareloadProc((uintptr_t *)(self + 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t37 = (*out_edx);
    if (t36 != 0xffffffffu)
    {
        eax = t36;
        goto L_100dac08;
    }
    eax = t36;
    edx = t37;
E_100dab78:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 8u;
    goto L_100dac42;
L_100dab84:;
E_100dab84:;
    *out_ebx = 0x65u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t34 = (gcLoginZoneProc(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t35 = (*out_edx);
    if (t34 != 0xffffffffu)
    {
        eax = t34;
        goto L_100dac56;
    }
    eax = t34;
    edx = t35;
E_100dab99:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 9u;
    goto L_100dac42;
L_100daba4:;
E_100daba4:;
    *out_ebx = 0x65u;
    *out_eax = self + 0xcu;
    t32 = (XI_AT(-24) NetCellFont_DispatchByKindAndUpdate(self + 0xcu, edx, &pnx_callee_eax, out_ecx, out_edx));
    t33 = (*out_edx);
    if (t32 != 0xffffffffu)
    {
        eax = t32;
        goto L_100dabc1;
    }
    eax = t32;
    edx = t33;
E_100dabb5:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 0xau;
    goto L_100dac42;
L_100dabc1:;
E_100dabc1:;
    if (eax != 1u)
    {
        goto L_100dac82;
    }
E_100dabca:;
    zf = ((struct o_100da750_1 *)self)->f_90 == 0x64u;
    goto L_100dabd1;
L_100dabee:;
E_100dabee:;
    *out_ebx = 0x65u;
    *out_eax = eax;
    t30 = (XI_AT(-24) NT_SYS_ProcBase_step_UpdateSession(self + 0xcu, self + 0xcu, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t31 = (*out_edx);
    if (t30 != 0xffffffffu)
    {
        eax = t30;
        goto L_100dac08;
    }
    eax = t30;
    edx = t31;
E_100dabff:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 0xbu;
    goto L_100dac42;
L_100dac08:;
E_100dac08:;
    if (eax != 1u)
    {
        goto L_100dac82;
    }
E_100dac0d:;
    zf = ((struct o_100da750_1 *)self)->f_90 == 0x64u;
    goto L_100dac14;
L_100dac2a:;
E_100dac2a:;
    *out_ebx = 0x65u;
    *out_eax = eax;
    t28 = (XI_AT(-24) NT_SYS_ProcBase_step_UpdateSession(self + 0xcu, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t29 = (*out_edx);
    if (t28 != 0xffffffffu)
    {
        eax = t28;
        goto L_100dac56;
    }
    eax = t28;
    edx = t29;
E_100dac3b:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 0xeu;
    goto L_100dac42;
L_100dac56:;
E_100dac56:;
    if (eax != 1u)
    {
        goto L_100dac82;
    }
E_100dac5b:;
    zf = ((struct o_100da750_1 *)self)->f_90 == 0x64u;
    goto L_100dac62;
L_100dac78:;
E_100dac78:;
    ((struct o_100da750_1 *)self)->f_88 = 0u;
    goto L_100dac82;
L_100daca6:;
E_100daca6:;
    *out_eax = self + 0xcu;
    *out_edx = edx;
    {
        l_14.f_0 = self + 0xcu;
        pnx_callee_eax = (*out_eax);
        t96 = ((XI_AT(-24) gcLoginRagoutProc(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t97 = (*out_edx);
    if (t96 != 0xffffffffu)
    {
        eax = t96;
        goto L_100dacc0;
    }
    eax = t96;
    edx = t97;
E_100dacb7:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 0xcu;
L_100dacff:;
E_100dacff:;
    if (!zf)
    {
        goto L_100dad38;
    }
E_100dad01:;
    ((struct o_100da750_1 *)self)->f_94 = 0xcbu;
    *out_ebx = 0x65u;
    *out_ebp = 0xcbu;
    *out_eax = eax;
    t98 = (XI_AT(-28) NT_NT_SYS_modeSet((struct o_100db170_0 *)self, 0xcbu, 0u, edx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (t98 & 0xffffff00u) | 1u;
L_100dacc0:;
E_100dacc0:;
    if (eax != 1u)
    {
        goto L_100dad38;
    }
E_100dacc5:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        goto L_100dad38;
    }
E_100dacce:;
    t99 = ((struct o_100da750_1 *)self)->f_88;
    ((struct o_100da750_1 *)self)->f_8c = t99;
    ((struct o_100da750_1 *)self)->f_90 = 0x65u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100dace7:;
E_100dace7:;
    *out_eax = eax;
    *out_edx = self + 0xcu;
    {
        l_14.f_0 = self + 0xcu;
        pnx_callee_eax = (*out_eax);
        t94 = ((XI_AT(-24) gcLoginRagoutProc(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t95 = (*out_edx);
    if (t94 != 0xffffffffu)
    {
        eax = t94;
        goto L_100dad18;
    }
    eax = t94;
    edx = t95;
E_100dacf8:;
    zf = ((struct o_100da750_1 *)self)->f_88 == 0x15u;
    goto L_100dacff;
L_100dad18:;
E_100dad18:;
    if (eax != 1u)
    {
        goto L_100dad38;
    }
E_100dad1d:;
    if (((struct o_100da750_1 *)self)->f_90 != 0x64u)
    {
        goto L_100dad38;
    }
E_100dad26:;
    eax = ((struct o_100da750_1 *)self)->f_88;
L_100dad2c:;
E_100dad2c:;
    ((struct o_100da750_1 *)self)->f_8c = eax;
    ((struct o_100da750_1 *)self)->f_90 = 0x65u;
L_100dad38:;
E_100dad38:;
L_100dad3a:;
E_100dad3a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef gcLoginProc_native
#undef ntGameProc2
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_ProcBase(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a16) NT_SYS_ProcBase(((a0) == 0x100da75eu ? 1u : (a0) == 0x100da768u ? 2u : (a0) == 0x100da770u ? 3u : (a0) == 0x100da77du ? 4u : (a0) == 0x100da798u ? 5u : (a0) == 0x100da7b3u ? 6u : (a0) == 0x100da7bcu ? 7u : (a0) == 0x100da7c7u ? 8u : (a0) == 0x100da7cfu ? 9u : (a0) == 0x100da7dau ? 10u : (a0) == 0x100da7e3u ? 11u : (a0) == 0x100da7ebu ? 12u : (a0) == 0x100da7f4u ? 13u : (a0) == 0x100da802u ? 14u : (a0) == 0x100da80fu ? 15u : (a0) == 0x100da818u ? 16u : (a0) == 0x100da820u ? 17u : (a0) == 0x100da829u ? 18u : (a0) == 0x100da836u ? 19u : (a0) == 0x100da841u ? 20u : (a0) == 0x100da845u ? 21u : (a0) == 0x100da850u ? 22u : (a0) == 0x100da856u ? 23u : (a0) == 0x100da85du ? 24u : (a0) == 0x100da863u ? 25u : (a0) == 0x100da87bu ? 26u : (a0) == 0x100da88au ? 27u : (a0) == 0x100da8a9u ? 28u : (a0) == 0x100da8bau ? 29u : (a0) == 0x100da8c7u ? 30u : (a0) == 0x100da8d8u ? 31u : (a0) == 0x100da8e4u ? 32u : (a0) == 0x100da8ecu ? 33u : (a0) == 0x100da8f9u ? 34u : (a0) == 0x100da90au ? 35u : (a0) == 0x100da916u ? 36u : (a0) == 0x100da91eu ? 37u : (a0) == 0x100da92bu ? 38u : (a0) == 0x100da93cu ? 39u : (a0) == 0x100da948u ? 40u : (a0) == 0x100da950u ? 41u : (a0) == 0x100da95du ? 42u : (a0) == 0x100da975u ? 43u : (a0) == 0x100da981u ? 44u : (a0) == 0x100da98au ? 45u : (a0) == 0x100da994u ? 46u : (a0) == 0x100da9a1u ? 47u : (a0) == 0x100da9b9u ? 48u : (a0) == 0x100da9c5u ? 49u : (a0) == 0x100da9d2u ? 50u : (a0) == 0x100da9eau ? 51u : (a0) == 0x100da9f6u ? 52u : (a0) == 0x100daa03u ? 53u : (a0) == 0x100daa1fu ? 54u : (a0) == 0x100daa2bu ? 55u : (a0) == 0x100daa38u ? 56u : (a0) == 0x100daa54u ? 57u : (a0) == 0x100daa60u ? 58u : (a0) == 0x100daa6du ? 59u : (a0) == 0x100daa7eu ? 60u : (a0) == 0x100daa8au ? 61u : (a0) == 0x100daa93u ? 62u : (a0) == 0x100daa9du ? 63u : (a0) == 0x100daaaau ? 64u : (a0) == 0x100daabbu ? 65u : (a0) == 0x100daac7u ? 66u : (a0) == 0x100daad0u ? 67u : (a0) == 0x100daadau ? 68u : (a0) == 0x100daae7u ? 69u : (a0) == 0x100dab03u ? 70u : (a0) == 0x100dab0fu ? 71u : (a0) == 0x100dab2fu ? 72u : (a0) == 0x100dab3bu ? 73u : (a0) == 0x100dab57u ? 74u : (a0) == 0x100dab63u ? 75u : (a0) == 0x100dab78u ? 76u : (a0) == 0x100dab84u ? 77u : (a0) == 0x100dab99u ? 78u : (a0) == 0x100daba4u ? 79u : (a0) == 0x100dabb5u ? 80u : (a0) == 0x100dabc1u ? 81u : (a0) == 0x100dabcau ? 82u : (a0) == 0x100dabd1u ? 83u : (a0) == 0x100dabd7u ? 84u : (a0) == 0x100dabeeu ? 85u : (a0) == 0x100dabffu ? 86u : (a0) == 0x100dac08u ? 87u : (a0) == 0x100dac0du ? 88u : (a0) == 0x100dac14u ? 89u : (a0) == 0x100dac16u ? 90u : (a0) == 0x100dac2au ? 91u : (a0) == 0x100dac3bu ? 92u : (a0) == 0x100dac42u ? 93u : (a0) == 0x100dac44u ? 94u : (a0) == 0x100dac56u ? 95u : (a0) == 0x100dac5bu ? 96u : (a0) == 0x100dac62u ? 97u : (a0) == 0x100dac64u ? 98u : (a0) == 0x100dac78u ? 99u : (a0) == 0x100dac82u ? 100u : (a0) == 0x100dac97u ? 101u : (a0) == 0x100daca6u ? 102u : (a0) == 0x100dacb7u ? 103u : (a0) == 0x100dacc0u ? 104u : (a0) == 0x100dacc5u ? 105u : (a0) == 0x100dacceu ? 106u : (a0) == 0x100dace7u ? 107u : (a0) == 0x100dacf8u ? 108u : (a0) == 0x100dacffu ? 109u : (a0) == 0x100dad01u ? 110u : (a0) == 0x100dad18u ? 111u : (a0) == 0x100dad1du ? 112u : (a0) == 0x100dad26u ? 113u : (a0) == 0x100dad2cu ? 114u : (a0) == 0x100dad38u ? 115u : (a0) == 0x100dad3au ? 116u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
