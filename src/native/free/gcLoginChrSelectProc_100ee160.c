/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ee160 */
#define XI_TYPED
#include "gcLoginChrSelectProc_100ee160.h"
#include "NetCellFont_ResetCounter_100edea0.h"
#include "gcPolValiHandleGet_100efd20.h"
#include "net_connection_timeout_poll_100edeb0.h"
#include "net_set_session_key_md5_and_encrypt_100e1790.h"
#include "ntTcpDLLCheckError_101163a0.h"
#include "ntTcpDLLEnd_101152e0.h"
#include "ntTcpDLLRequestDeleteObject_10115870.h"
#include "ntTcpDLLRequestGetWork_10115970.h"
#include "ntTcpDLLRequestSelectChr_10115690.h"
#include "pol_viewer_api_slot_30c_103100a7.h"
#include "pol_viewer_api_slot_310_103100b2.h"
#include "sqPlayOnlineAttachCharacter_10310023.h"
#include "sqPlayOnlineDetachCharacter_1031002e.h"
#include "sqPlayOnlineGetCharacterInfo_1030ffe1.h"
#include "sqPlayOnlineStoreCharacterListCheck_10310002.h"
#include "sqPlayOnlineStoreCharacterList_1030fff7.h"
#include "sqPlayOnlineStoreHandleNameList_1031000d.h"

/* not converted yet: gcPolChrIndexGetByIx */
#ifdef XI_JUDGE32
#include "gcPolChrIndexGetByIx_100efda0.h"
#ifdef XI_STACK
#define gcPolChrIndexGetByIx(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(gcPolChrIndexGetByIx)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define gcPolChrIndexGetByIx(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(gcPolChrIndexGetByIx)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t gcPolChrIndexGetByIx(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define gcPolChrIndexGetByIx(sp, ...) (gcPolChrIndexGetByIx)(__VA_ARGS__)
#endif
/* not converted yet: gcLoginSetInfoMationString */
#ifdef XI_JUDGE32
#include "gcLoginSetInfoMationString_100f0000.h"
#define gcLoginSetInfoMationString(a0) ((uintptr_t)(uint32_t)(gcLoginSetInfoMationString)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t gcLoginSetInfoMationString(uintptr_t);
#endif
/* not converted yet: ntTcpDLLStatus */
#ifdef XI_JUDGE32
#include "ntTcpDLLStatus_10115d50.h"
#ifdef XI_STACK
#define ntTcpDLLStatus(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(ntTcpDLLStatus)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define ntTcpDLLStatus(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(ntTcpDLLStatus)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t ntTcpDLLStatus(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ntTcpDLLStatus(sp, ...) (ntTcpDLLStatus)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uintptr_t gcLoginChrSelectProc(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uintptr_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uintptr_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uintptr_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uintptr_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#else
    struct o_100013c0_t3 l_8c;
    struct o_10010020_4 l_88;
    struct o_10010020_4 l_84;
    struct o_10010020_4 l_80;
    struct o_10010020_4 l_7c;
    uintptr_t l_78;
    uintptr_t l_74;
    uintptr_t l_70;
    struct o_10010020_4 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    uintptr_t l_58;
    uint32_t l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_6c;
    uintptr_t loc_70;
    uintptr_t loc_74;
    uintptr_t loc_78;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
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
    uintptr_t t5;
    void *t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_100ed7e0_v1132 *t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    struct o_100ed7e0_v1132 *t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    struct o_100ed7e0_v1132 *t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee170;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee17a;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee184;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee18b;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee190;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee19d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee1a4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee1ab;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            goto E_100ee1e9;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            loc_74 = l_74;
            loc_70 = l_70;
            loc_6c = l_6c.f_0;
            goto E_100ee1eb;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee1f4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            goto E_100ee21f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee22f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee253;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee2c5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee2e4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee2f3;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee2f5;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee313;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee317;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee31b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee31f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            goto E_100ee348;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100ee35e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100ee36f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100ee37a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_100ee388;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee3ad;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_78 = l_78;
            goto E_100ee3d8;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            goto E_100ee3da;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            goto E_100ee3f0;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee3ff;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            goto E_100ee424;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            goto E_100ee43e;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            goto E_100ee449;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100ee45f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100ee474;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100ee48a;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100ee4af;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee4bf;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_78 = l_78;
            goto E_100ee4ea;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            goto E_100ee4f0;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee506;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            goto E_100ee51d;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            goto E_100ee53d;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee54d;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_78 = l_78;
            goto E_100ee579;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            goto E_100ee57f;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee595;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee5a1;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100ee5c7;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100ee5c9;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100ee5d7;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_74;
            in_esi = l_70;
            in_ebx = l_6c.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_74;
            *out_esi = l_70;
            goto E_100ee5e0;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100ee605;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100ee619;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78;
            goto E_100ee626;
        default:
            break;
    }
    l_6c.f_0 = in_ebx;
    l_70 = in_esi;
    l_74 = in_edi;
    if (g_104df770 != 0)
    {
        edx = g_104df770;
        goto L_100ee17a;
    }
E_100ee170:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100ee17a:;
E_100ee17a:;
    if ((*((uintptr_t *)arg1)) != 0)
    {
        eax = *((uintptr_t *)arg1);
        goto L_100ee18b;
    }
    eax = *((uintptr_t *)arg1);
E_100ee184:;
    *out_ecx = self;
    *out_edx = edx;
    NetCellFont_ResetCounter();
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
L_100ee19d:;
E_100ee19d:;
    if ((uint32_t)(*((uintptr_t *)arg1)) > 0x16u)
    {
        loc_6c = in_ebx;
        loc_70 = in_esi;
        loc_74 = in_edi;
        goto L_100ee1eb;
    }
    eax = *((uintptr_t *)arg1);
E_100ee1a4:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100ee1ab;
        case 2:
            goto L_100ee1f4;
        case 4:
            goto L_100ee22f;
        case 6:
            goto L_100ee253;
        case 8:
            goto L_100ee2c5;
        case 9:
            goto L_100ee2e4;
        case 10:
            goto L_100ee2f3;
        case 11:
            goto L_100ee313;
        case 12:
            goto L_100ee317;
        case 13:
            goto L_100ee31b;
        case 14:
            ;
        case 20:
            goto L_100ee31f;
        case 15:
            ;
        case 21:
            goto L_100ee3ad;
        case 16:
            goto L_100ee3ff;
        case 17:
            goto L_100ee4bf;
        case 18:
            goto L_100ee506;
        case 19:
            goto L_100ee54d;
        case 22:
            goto L_100ee595;
        case 1:
            ;
        case 3:
            ;
        case 5:
            goto L_100ee5a1;
        case 7:
            goto L_100ee5e0;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100ee18b:;
E_100ee18b:;
    if (((int32_t)eax) > 9)
    {
        ecx = self;
        goto L_100ee19d;
    }
E_100ee190:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = edx;
    t3 = net_connection_timeout_poll();
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        goto L_100ee626;
    }
    ecx = t4;
    edx = t5;
    goto L_100ee19d;
L_100ee1ab:;
E_100ee1ab:;
    l_78 = 0xc4u;
    l_7c.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t109 = StringPageDestroyAll(-128, (uintptr_t)((void *)(*out_ecx)), 0xc4u, (*out_edx), 8u, 0xc4u, &pnx_callee_eax, out_ecx, out_edx);
    t110 = (*out_ecx);
    t111 = (*out_edx);
    l_80.f_0 = t109;
    ((uint32_t)gcLoginSetInfoMationString(t109));
    l_84.f_0 = arg2;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = 0u;
    t112 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    l_88.f_0 = t112;
    {
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = 8u;
        l_78 = 0xc4u;
        l_74 = in_edi;
        l_70 = in_esi;
        l_6c.f_0 = in_ebx;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58 = l_58;
        l_54 = l_54;
        l_50.f_0 = l_50.f_0;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-140) ntTcpDLLRequestSelectChr(0u, (void *)arg2, (struct o_10115580_2 *)t112, arg2, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10115580_v48 *)(*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_100ee1e9:;
E_100ee1e9:;
    *((uintptr_t *)arg1) = (uint32_t)((uint32_t)(*((uintptr_t *)arg1)) + 1u);
    loc_6c = l_6c.f_0;
    loc_70 = l_70;
    loc_74 = l_74;
L_100ee1eb:;
E_100ee1eb:;
    *out_ebx = loc_6c;
    *out_esi = loc_70;
    *out_edi = loc_74;
    return 0u;
L_100ee1f4:;
E_100ee1f4:;
    l_78 = 0xc5u;
    l_7c.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t101 = StringPageDestroyAll(-128, (uintptr_t)((void *)(*out_ecx)), 0xc5u, (*out_edx), 8u, 0xc5u, &pnx_callee_eax, out_ecx, out_edx);
    t102 = (*out_ecx);
    t103 = (*out_edx);
    l_80.f_0 = t101;
    t104 = ((uint32_t)gcLoginSetInfoMationString(t101));
    t105 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    l_84.f_0 = t105;
    {
        pnx_callee_eax = (*out_eax);
        t106 = (ntTcpDLLCheckError((struct o_10115d50_v531 *)t105, &pnx_callee_eax), pnx_callee_eax);
    }
    if (t106 != 0)
    {
        loc_6c = in_ebx;
        loc_70 = in_esi;
        loc_74 = in_edi;
        goto L_100ee1eb;
    }
E_100ee21f:;
    t107 = (uint32_t)(*((uintptr_t *)arg1)) + 2u;
    t108 = l_74;
    *((uintptr_t *)arg1) = t107;
    *out_ebx = l_6c.f_0;
    *out_esi = l_70;
    *out_edi = t108;
    return 0u;
L_100ee22f:;
E_100ee22f:;
    l_78 = (uintptr_t)(&((struct o_100ee160_v653 *)edx)->p_136dc);
    t99 = ((struct o_100ee160_v653 *)edx)->f_13690;
    l_7c.f_0 = (uintptr_t)t99;
    (ntTcpDLLRequestGetWork((struct o_10115970_0 *)t99, (struct o_10001e70_v187 *)(&((struct o_100ee160_v653 *)edx)->p_136dc), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t100 = (uint32_t)(*((uintptr_t *)arg1)) + 1u;
    *((uintptr_t *)arg1) = t100;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee253:;
E_100ee253:;
    t89 = ((struct o_100ee160_v666 *)edx)->f_13800;
    ((struct o_100ee160_v666 *)edx)->f_0 = (uint32_t)t89;
    t90 = ((uint32_t)edx & 0xffff0000u) | ((struct o_100e19a0_v0 *)g_104df770)->f_13804;
    l_78 = t90;
    *out_eax = t89;
    *out_edx = t90;
    t91 = XI_CALL_AT(-116, (uintptr_t)g_10329480, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t90);
    t92 = (*out_edx);
    ((struct o_100e19a0_v0 *)g_104df770)->f_c_2 = (uint16_t)((uint16_t)t91);
    t93 = ((uint32_t)t92 & 0xffff0000u) | ((struct o_100e19a0_v0 *)g_104df770)->f_1380c;
    l_78 = t93;
    t94 = ((struct o_100e19a0_v0 *)g_104df770)->f_13808;
    l_7c.f_0 = t94;
    t95 = ((struct o_100e19a0_v0 *)g_104df770)->f_1369c;
    l_80.f_0 = t95;
    *out_edx = t95;
    (XI_AT(-132) net_set_session_key_md5_and_encrypt((struct o_100e1790_0 *)t95, (uint32_t)t94, t93, (*out_eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t96 = (*out_edx);
    t97 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    l_84.f_0 = t97;
    (ntTcpDLLRequestDeleteObject((struct o_10115870_0 *)t97, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t98 = (uint32_t)(*((uintptr_t *)arg1)) + 1u;
    *((uintptr_t *)arg1) = t98;
    g_104ca430 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee2c5:;
E_100ee2c5:;
    {
        pnx_callee_eax = (*out_eax);
        (ntTcpDLLEnd(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    g_104ca430 = 0u;
    t88 = (uint32_t)(*((uintptr_t *)arg1)) + 2u;
    *((uintptr_t *)arg1) = t88;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee2e4:;
E_100ee2e4:;
    *((uintptr_t *)arg1) = 0xau;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee2f3:;
E_100ee2f3:;
    l_78 = 0xcu;
    loc_78 = 0xcu;
L_100ee2f5:;
E_100ee2f5:;
    l_7c.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t84 = StringPageDestroyAll(-128, (uintptr_t)((void *)(*out_ecx)), loc_78, (*out_edx), 8u, loc_78, &pnx_callee_eax, out_ecx, out_edx);
    t85 = (*out_ecx);
    t86 = (*out_edx);
    l_80.f_0 = t84;
    ((uint32_t)gcLoginSetInfoMationString(t84));
    t87 = (uint32_t)(*((uintptr_t *)arg1)) + 1u;
    *((uintptr_t *)arg1) = t87;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee313:;
E_100ee313:;
    l_78 = 0xdu;
    loc_78 = 0xdu;
    goto L_100ee2f5;
L_100ee317:;
E_100ee317:;
    l_78 = 0xeu;
    loc_78 = 0xeu;
    goto L_100ee2f5;
L_100ee31b:;
E_100ee31b:;
    l_78 = 0xfu;
    loc_78 = 0xfu;
    goto L_100ee2f5;
L_100ee31f:;
E_100ee31f:;
    l_78 = 0x10u;
    l_7c.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t70 = StringPageDestroyAll(-128, (uintptr_t)((void *)(*out_ecx)), 0x10u, (*out_edx), 8u, 0x10u, &pnx_callee_eax, out_ecx, out_edx);
    t71 = (*out_ecx);
    t72 = (*out_edx);
    l_80.f_0 = t70;
    t73 = ((uint32_t)gcLoginSetInfoMationString(t70));
    t74 = (*out_ecx);
    l_84.f_0 = arg2;
    *out_ecx = t74;
    *out_edx = arg2;
    t75 = gcPolChrIndexGetByIx(-136, arg2, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), out_ecx, out_edx);
    t76 = (*out_ecx);
    t77 = (*out_edx);
    if (((int32_t)t75) < 0)
    {
        eax = t75;
        edi = t75;
        goto L_100ee449;
    }
    ecx = t76;
    edx = t77;
    edi = t75;
E_100ee348:;
    l_78 = (uintptr_t)(&l_68);
    l_7c.f_0 = edi;
    *out_eax = (uintptr_t)(&l_68);
    t78 = sqPlayOnlineGetCharacterInfo(((void *)(*out_ecx)), (*out_edx));
    if (((int32_t)t78) < 0)
    {
        eax = t78;
        goto L_100ee449;
    }
E_100ee35e:;
    t79 = l_58;
    if (((uint32_t)t79 & 0x8000u) != 0u)
    {
        eax = (uint32_t)t79 & 0x8000u;
        ecx = t79;
        zf = ((uint32_t)t79 & 0x8000u) == 0u;
        sf = ((int32_t)((uint32_t)t79 & 0x8000u)) < 0;
        goto L_100ee388;
    }
E_100ee36f:;
    if (((int32_t)(*((uintptr_t *)arg1))) >= 20)
    {
        eax = *((uintptr_t *)arg1);
        goto L_100ee626;
    }
    eax = *((uintptr_t *)arg1);
E_100ee37a:;
    t80 = l_74;
    *((uintptr_t *)arg1) = (uint32_t)((uint32_t)eax + 2u);
    *out_ebx = l_6c.f_0;
    *out_esi = l_70;
    *out_edi = t80;
    return 0u;
L_100ee388:;
E_100ee388:;
    l_78 = 1u;
    t81 = l_54;
    edx = t81;
    cf = 0u;
    pf = PARITY(0u);
    of = 0u;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uintptr_t a = ecx;
                uint32_t b = (uint32_t)edx;
                uintptr_t r;
                r = ((uint32_t)a >> c) | (b << (32 - c));
                cf = ((uint32_t)a >> (c - 1)) & 1u;
                of = (((uint32_t)r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = ((uint32_t)r >> 31) & 1u;
                pf = PARITY((uint32_t)r);
                ecx = r;
            }
        }
    }
    l_7c.f_0 = 0xffffffffu;
    l_80.f_0 = 0xfffffffeu;
    l_84.f_0 = 0u;
    l_88.f_0 = edi;
    l_8c.f_0 = (uint32_t)((uint32_t)ecx & 0x3fu);
    *out_eax = eax;
    t82 = pol_viewer_api_slot_30c(((void *)(*out_ecx)), (*out_edx));
    eax = t82;
L_100ee51d:;
E_100ee51d:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136a8 = eax;
    if (((int32_t)((struct o_100e19a0_v0 *)g_104df770)->f_136a8) >= 0)
    {
        goto L_100ee1e9;
    }
    eax = ((struct o_100e19a0_v0 *)g_104df770)->f_136a8;
    ecx = g_104df770;
E_100ee53d:;
    t83 = l_74;
    ((struct o_100ee160_v807 *)ecx)->f_136ac = eax;
    *out_ebx = l_6c.f_0;
    *out_esi = l_70;
    *out_edi = t83;
    return 0xffffffffu;
L_100ee3ad:;
E_100ee3ad:;
    l_78 = 0x11u;
    l_7c.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t60 = StringPageDestroyAll(-128, (uintptr_t)((void *)(*out_ecx)), 0x11u, (*out_edx), 8u, 0x11u, &pnx_callee_eax, out_ecx, out_edx);
    t61 = (uintptr_t)((void *)(*out_ecx));
    t62 = (*out_edx);
    l_80.f_0 = t60;
    *out_edx = t62;
    ((uint32_t)gcLoginSetInfoMationString(t60));
    t63 = (*out_edx);
    t64 = ((struct o_100e19a0_v0 *)g_104df770)->f_136a8;
    l_84.f_0 = t64;
    *out_eax = g_104df770;
    t65 = g_104df770;
    t66 = pol_viewer_api_slot_310(((void *)(*out_ecx)), (*out_edx));
    if (t66 == 0)
    {
        loc_6c = in_ebx;
        loc_70 = in_esi;
        loc_74 = in_edi;
        goto L_100ee1eb;
    }
    eax = t66;
    sf = ((int32_t)t66) < 0;
E_100ee3d8:;
    if (!sf)
    {
        goto L_100ee3f0;
    }
E_100ee3da:;
    t67 = l_6c.f_0;
    t68 = l_70;
    t69 = l_74;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = eax;
    *out_ebx = t67;
    *out_esi = t68;
    *out_edi = t69;
    return 0xffffffffu;
L_100ee3f0:;
E_100ee3f0:;
    *((uintptr_t *)arg1) = 0x16u;
    *out_ebx = l_6c.f_0;
    *out_esi = l_70;
    *out_edi = l_74;
    return 0u;
L_100ee3ff:;
E_100ee3ff:;
    l_78 = 0x12u;
    l_7c.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t36 = StringPageDestroyAll(-128, (uintptr_t)((void *)(*out_ecx)), 0x12u, (*out_edx), 8u, 0x12u, &pnx_callee_eax, out_ecx, out_edx);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    l_80.f_0 = t36;
    *out_edx = t38;
    ((uint32_t)gcLoginSetInfoMationString(t36));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    l_84.f_0 = arg2;
    *out_eax = arg2;
    *out_ecx = t39;
    *out_edx = t40;
    t41 = gcPolChrIndexGetByIx(-136, arg2, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), out_ecx, out_edx);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if (((int32_t)t41) >= 0)
    {
        eax = t41;
        ecx = t42;
        edx = t43;
        ebx = t41;
        goto L_100ee43e;
    }
    eax = t41;
E_100ee424:;
    t44 = l_70;
    t45 = l_74;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = 0xffffffffu;
    *out_ebx = l_6c.f_0;
    *out_esi = t44;
    *out_edi = t45;
    return 0xffffffffu;
L_100ee43e:;
E_100ee43e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t46 = (XI_AT(-120) gcPolValiHandleGet(0u, (*out_ebx), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if (((int32_t)t46) >= 0)
    {
        eax = t46;
        ecx = t47;
        edx = t48;
        edi = t46;
        goto L_100ee45f;
    }
    eax = t46;
    edi = t46;
L_100ee449:;
E_100ee449:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = edi;
    *out_ebx = l_6c.f_0;
    *out_esi = l_70;
    *out_edi = l_74;
    return 0xffffffffu;
L_100ee45f:;
E_100ee45f:;
    l_78 = edi;
    l_7c.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t49 = sqPlayOnlineDetachCharacter(((void *)(*out_ecx)), (*out_edx));
    t50 = ((void *)(*out_ecx));
    t51 = (*out_edx);
    l_80.f_0 = edi;
    l_84.f_0 = ebx;
    *out_ecx = (uintptr_t)t50;
    *out_edx = t51;
    t52 = sqPlayOnlineAttachCharacter(((void *)(*out_ecx)), (*out_edx));
    t53 = (uintptr_t)((void *)(*out_ecx));
    t54 = (*out_edx);
    if (((int32_t)t52) >= 0)
    {
        eax = t52;
        ecx = t53;
        edx = t54;
        goto L_100ee48a;
    }
    eax = t52;
E_100ee474:;
    t55 = l_6c.f_0;
    t56 = l_70;
    t57 = l_74;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = eax;
    *out_ebx = t55;
    *out_esi = t56;
    *out_edi = t57;
    return 0xffffffffu;
L_100ee48a:;
E_100ee48a:;
    *out_eax = eax;
    t58 = sqPlayOnlineStoreCharacterList(((void *)(*out_ecx)), (*out_edx));
    ((struct o_100e19a0_v0 *)g_104df770)->f_136a8 = t58;
    if (((int32_t)((struct o_100e19a0_v0 *)g_104df770)->f_136a8) >= 0)
    {
        goto L_100ee1e9;
    }
    eax = ((struct o_100e19a0_v0 *)g_104df770)->f_136a8;
    ecx = g_104df770;
E_100ee4af:;
    t59 = l_74;
    ((struct o_100ee160_v807 *)ecx)->f_136ac = eax;
    *out_ebx = l_6c.f_0;
    *out_esi = l_70;
    *out_edi = t59;
    return 0xffffffffu;
L_100ee4bf:;
E_100ee4bf:;
    l_78 = 0x13u;
    l_7c.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t26 = StringPageDestroyAll(-128, (uintptr_t)((void *)(*out_ecx)), 0x13u, (*out_edx), 8u, 0x13u, &pnx_callee_eax, out_ecx, out_edx);
    t27 = (uintptr_t)((void *)(*out_ecx));
    t28 = (*out_edx);
    l_80.f_0 = t26;
    *out_edx = t28;
    ((uint32_t)gcLoginSetInfoMationString(t26));
    t29 = (*out_edx);
    t30 = ((struct o_100e19a0_v0 *)g_104df770)->f_136a8;
    l_84.f_0 = t30;
    *out_eax = g_104df770;
    t31 = g_104df770;
    t32 = sqPlayOnlineStoreCharacterListCheck(((void *)(*out_ecx)), (*out_edx));
    if (t32 == 0)
    {
        loc_6c = in_ebx;
        loc_70 = in_esi;
        loc_74 = in_edi;
        goto L_100ee1eb;
    }
    eax = t32;
    sf = ((int32_t)t32) < 0;
E_100ee4ea:;
    if (!sf)
    {
        goto L_100ee1e9;
    }
E_100ee4f0:;
    t33 = l_6c.f_0;
    t34 = l_70;
    t35 = l_74;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = eax;
    *out_ebx = t33;
    *out_esi = t34;
    *out_edi = t35;
    return 0xffffffffu;
L_100ee506:;
E_100ee506:;
    l_78 = 0x14u;
    l_7c.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t19 = StringPageDestroyAll(-128, (uintptr_t)((void *)(*out_ecx)), 0x14u, (*out_edx), 8u, 0x14u, &pnx_callee_eax, out_ecx, out_edx);
    t20 = (uintptr_t)((void *)(*out_ecx));
    t21 = (*out_edx);
    l_80.f_0 = t19;
    *out_edx = t21;
    t22 = ((uint32_t)gcLoginSetInfoMationString(t19));
    t23 = (uintptr_t)((void *)(*out_ecx));
    t24 = (*out_edx);
    t25 = sqPlayOnlineStoreHandleNameList(((void *)(*out_ecx)), (*out_edx));
    eax = t25;
    goto L_100ee51d;
L_100ee54d:;
E_100ee54d:;
    l_78 = 0x15u;
    l_7c.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t10 = StringPageDestroyAll(-128, (uintptr_t)((void *)(*out_ecx)), 0x15u, (*out_edx), 8u, 0x15u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (uintptr_t)((void *)(*out_ecx));
    t12 = (*out_edx);
    l_80.f_0 = t10;
    ((uint32_t)gcLoginSetInfoMationString(t10));
    t13 = (uintptr_t)((void *)(*out_ecx));
    t14 = ((struct o_100e19a0_v0 *)g_104df770)->f_136a8;
    l_84.f_0 = t14;
    *out_eax = t14;
    t15 = sqPlayOnlineStoreCharacterListCheck(((void *)(*out_ecx)), (*out_edx));
    if (t15 == 0)
    {
        loc_6c = in_ebx;
        loc_70 = in_esi;
        loc_74 = in_edi;
        goto L_100ee1eb;
    }
    eax = t15;
    sf = ((int32_t)t15) < 0;
E_100ee579:;
    if (!sf)
    {
        goto L_100ee1e9;
    }
E_100ee57f:;
    t16 = l_6c.f_0;
    t17 = l_70;
    t18 = l_74;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = eax;
    *out_ebx = t16;
    *out_esi = t17;
    *out_edi = t18;
    return 0xffffffffu;
L_100ee595:;
E_100ee595:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_100ee5a1:;
E_100ee5a1:;
    l_78 = (uintptr_t)(&((struct o_100ee160_v1005 *)edx)->p_13698);
    t9 = ((struct o_100ee160_v1005 *)edx)->f_13690;
    l_7c.f_0 = (uintptr_t)t9;
    {
        l_74 = in_edi;
        l_70 = in_esi;
        l_6c.f_0 = in_ebx;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58 = l_58;
        l_54 = l_54;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        ((uint32_t)ntTcpDLLStatus(-128, 0x0u, (uintptr_t)t9, (uintptr_t)(&((struct o_100ee160_v1005 *)edx)->p_13698), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)t9, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0u)
    {
    E_100ee5c7:;
        *((uintptr_t *)arg1) = (uint32_t)((uint32_t)(*((uintptr_t *)arg1)) + 1u);
    }
E_100ee5c9:;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 == 0xffffffffu)
    {
        eax = g_104df770;
        goto L_100ee626;
    }
E_100ee5d7:;
    *out_ebx = l_6c.f_0;
    *out_esi = l_70;
    *out_edi = l_74;
    return 0u;
L_100ee5e0:;
E_100ee5e0:;
    l_78 = (uintptr_t)(&((struct o_100ee160_v1005 *)edx)->p_13698);
    t7 = ((struct o_100ee160_v1005 *)edx)->f_13690;
    l_7c.f_0 = (uintptr_t)t7;
    {
        l_74 = in_edi;
        l_70 = in_esi;
        l_6c.f_0 = in_ebx;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58 = l_58;
        l_54 = l_54;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        ((uint32_t)ntTcpDLLStatus(-128, 0x0u, (uintptr_t)(&((struct o_100ee160_v1005 *)edx)->p_13698), (uintptr_t)(&((struct o_100ee160_v1005 *)edx)->p_13698), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13698 != 0u)
    {
        eax = g_104df770;
    }
    else
    {
        eax = g_104df770;
    E_100ee605:;
        ((struct o_100ee160_v1057 *)eax)->f_13690 = 0u;
        t8 = (uint32_t)(*((uintptr_t *)arg1)) + 1u;
        *((uintptr_t *)arg1) = t8;
        eax = g_104df770;
    }
E_100ee619:;
    if (((struct o_100ee160_v1061 *)eax)->f_13698 != 0xffffffffu)
    {
        loc_6c = l_6c.f_0;
        loc_70 = l_70;
        loc_74 = l_74;
        goto L_100ee1eb;
    }
L_100ee626:;
E_100ee626:;
    *out_ebx = l_6c.f_0;
    *out_esi = l_70;
    *out_edi = l_74;
    return 0xffffffffu;
}

#undef gcPolChrIndexGetByIx
#undef gcLoginSetInfoMationString
#undef ntTcpDLLStatus
#undef StringPageDestroyAll
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginChrSelectProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a15) gcLoginChrSelectProc(((a0) == 0x100ee170u ? 1u : (a0) == 0x100ee17au ? 2u : (a0) == 0x100ee184u ? 3u : (a0) == 0x100ee18bu ? 4u : (a0) == 0x100ee190u ? 5u : (a0) == 0x100ee19du ? 6u : (a0) == 0x100ee1a4u ? 7u : (a0) == 0x100ee1abu ? 8u : (a0) == 0x100ee1e9u ? 9u : (a0) == 0x100ee1ebu ? 10u : (a0) == 0x100ee1f4u ? 11u : (a0) == 0x100ee21fu ? 12u : (a0) == 0x100ee22fu ? 13u : (a0) == 0x100ee253u ? 14u : (a0) == 0x100ee2c5u ? 15u : (a0) == 0x100ee2e4u ? 16u : (a0) == 0x100ee2f3u ? 17u : (a0) == 0x100ee2f5u ? 18u : (a0) == 0x100ee313u ? 19u : (a0) == 0x100ee317u ? 20u : (a0) == 0x100ee31bu ? 21u : (a0) == 0x100ee31fu ? 22u : (a0) == 0x100ee348u ? 23u : (a0) == 0x100ee35eu ? 24u : (a0) == 0x100ee36fu ? 25u : (a0) == 0x100ee37au ? 26u : (a0) == 0x100ee388u ? 27u : (a0) == 0x100ee3adu ? 28u : (a0) == 0x100ee3d8u ? 29u : (a0) == 0x100ee3dau ? 30u : (a0) == 0x100ee3f0u ? 31u : (a0) == 0x100ee3ffu ? 32u : (a0) == 0x100ee424u ? 33u : (a0) == 0x100ee43eu ? 34u : (a0) == 0x100ee449u ? 35u : (a0) == 0x100ee45fu ? 36u : (a0) == 0x100ee474u ? 37u : (a0) == 0x100ee48au ? 38u : (a0) == 0x100ee4afu ? 39u : (a0) == 0x100ee4bfu ? 40u : (a0) == 0x100ee4eau ? 41u : (a0) == 0x100ee4f0u ? 42u : (a0) == 0x100ee506u ? 43u : (a0) == 0x100ee51du ? 44u : (a0) == 0x100ee53du ? 45u : (a0) == 0x100ee54du ? 46u : (a0) == 0x100ee579u ? 47u : (a0) == 0x100ee57fu ? 48u : (a0) == 0x100ee595u ? 49u : (a0) == 0x100ee5a1u ? 50u : (a0) == 0x100ee5c7u ? 51u : (a0) == 0x100ee5c9u ? 52u : (a0) == 0x100ee5d7u ? 53u : (a0) == 0x100ee5e0u ? 54u : (a0) == 0x100ee605u ? 55u : (a0) == 0x100ee619u ? 56u : (a0) == 0x100ee626u ? 57u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
