/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007fcc0 */
#define XI_TYPED
#include "cmd_emote_with_both_option_1007fcc0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "cmdf_COM_EMOTE_ACTION_common_1007ff30.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: SeekIdByString */
#ifdef XI_JUDGE32
#include "SeekIdByString_1007a1c0.h"
#ifdef XI_STACK
#define SeekIdByString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(SeekIdByString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#else
#define SeekIdByString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(SeekIdByString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#endif
#else
extern uintptr_t SeekIdByString(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define SeekIdByString(sp, ...) (SeekIdByString)(__VA_ARGS__)
#endif
/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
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
uint32_t cmd_emote_with_both_option(uint32_t pnx_entry, void *self, uint32_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_28;
    struct o_100013c0_t3 l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd01;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd12;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd23;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd27;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd37;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd52;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd5a;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd5e;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd6f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd79;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd7e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd84;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd8d;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd98;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fd9f;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fdaa;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fdaf;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fdbb;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fdc0;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fdcc;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fdd1;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fddd;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fde2;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fdee;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fdf3;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fdff;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe04;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe08;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe0f;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe16;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe27;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe35;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe43;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe4c;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe51;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe55;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe68;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe6d;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe71;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe76;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fe8f;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fea8;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007feae;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007febc;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fec7;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fed3;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fed8;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fedf;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28;
            in_esi = l_24.f_0;
            in_ebp = l_20;
            in_ebx = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_20;
            *out_ebx = l_1c;
            *out_edi = l_28;
            *out_esi = l_24.f_0;
            goto E_1007fef5;
        default:
            break;
    }
    t1 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    if (((uint8_t)(((uint8_t)arg3) + 0x5eu)) != 0x4au)
    {
        eax = g_103551e0;
        ebp = ((struct o_10078260_v92 *)g_103551e0)->f_8;
        esi = t1;
        edi = 0u;
        loc_10 = (((l_10 & 0xffff0000u) | (l_10 & 0xfe00u)) | (l_10 & 0x5du)) | 0x5du;
        loc_8 = (l_8 & 0xff00ffffu) | (((uint32_t)((uint8_t)(((uint8_t)arg3) + 0x5eu))) << 0x10u);
        loc_4 = l_4 & 0xffff0000u;
        loc_18 = t1;
        loc_14 = 0u;
    }
    else
    {
        eax = g_103551e0;
        ebp = ((struct o_10078260_v92 *)g_103551e0)->f_8;
        esi = t1;
        loc_10 = (((l_10 & 0xffff0000u) | (l_10 & 0xfe00u)) | (l_10 & 0x5du)) | 0x5du;
        loc_8 = (l_8 & 0xff00ffffu) | (((uint32_t)((uint8_t)(((uint8_t)arg3) + 0x5eu))) << 0x10u);
        loc_4 = l_4 & 0xffff0000u;
    E_1007fd01:;
        edi = esi;
        loc_18 = ebp;
        loc_14 = esi;
        esi = ebp;
        ebp = ((struct o_100057d0_v234 *)eax)->f_c;
    }
E_1007fd12:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = cmdf_COM_EMOTE_ACTION_common(in_df, ((struct x_menu_conf1 *)esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        loc_8 = (loc_8 & 0xffffffu) | (((uint32_t)((uint8_t)t2)) << 0x18u);
        goto L_1007fd5a;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    loc_8 = (loc_8 & 0xffffffu) | (((uint32_t)((uint8_t)t2)) << 0x18u);
E_1007fd23:;
    if (esi == 0)
    {
        goto L_1007fd5a;
    }
E_1007fd27:;
    edi = (uintptr_t)(&g_10358118);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        goto L_1007fd52;
    }
E_1007fd37:;
    {
        pnx_callee_eax = loc_18;
        t5 = SeekIdByString(-60, 0x0u, (uintptr_t)((void *)ecx), 0u, loc_18, 1u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, loc_18, 1u, 0u, 0u);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    esi = loc_18;
    edi = loc_14;
L_1007fd7e:;
E_1007fd7e:;
    if (eax != 0)
    {
        goto L_1007fd8d;
    }
L_1007fd84:;
E_1007fd84:;
    ebp = 0u;
    loc_8 = loc_8 & 0xffff0000u;
L_1007fdaa:;
E_1007fdaa:;
    if (((uint8_t)(((uint8_t)arg3) + 0x5eu)) != 0x2bu)
    {
        goto L_1007fdbb;
    }
E_1007fdaf:;
    loc_4 = (loc_4 & 0xffff0000u) | 1u;
L_1007fedf:;
E_1007fedf:;
    *out_eax = eax;
    *out_edx = edx;
    t30 = ((uint32_t)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, (*out_ebp), (uintptr_t)((void *)(*out_ecx)), (*out_edi), (*out_edx), (*out_edx), 0x5du, &pnx_callee_eax, out_ecx, out_edx, 0x5du, 0u, 0u));
    t31 = (*out_edx);
    if (t30 == 0u)
    {
        edx = t31;
        goto L_1007fe35;
    }
    eax = t30;
E_1007fef5:;
    ((struct o_1000f790_1 *)eax)->f_0 = loc_10;
    ((struct o_1000f790_1 *)eax)->f_4 = (uint32_t)ebp;
    ((struct o_1000f790_1 *)eax)->f_8 = loc_8;
    ((struct o_1000f790_1 *)eax)->f_c = loc_4;
    *out_edx = loc_4;
    enQueSet((struct o_100ddd20_0 *)((struct o_1000f790_1 *)eax), 0x10u, 0u, out_edx);
    t32 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t32;
    return arg3;
L_1007fd52:;
E_1007fd52:;
    edx = 0u;
    esi = loc_18;
    edi = loc_14;
L_1007fd5a:;
E_1007fd5a:;
    if (ebp == 0)
    {
        goto L_1007fd6f;
    }
E_1007fd5e:;
    {
        pnx_callee_eax = eax;
        t8 = SeekIdByString(-60, 0x0u, (uintptr_t)((void *)ecx), 0u, ebp, 1u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, ebp, 1u, 0u, 0u);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    goto L_1007fd7e;
L_1007fd6f:;
E_1007fd6f:;
    if (g_1057876c == 0)
    {
        ecx = g_1057876c;
        goto L_1007fd84;
    }
    ecx = g_1057876c;
E_1007fd79:;
    t11 = (uint32_t)CKaTarget_GetTargetCharID(ecx, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    goto L_1007fd7e;
L_1007fd8d:;
E_1007fd8d:;
    if (((struct o_100013c0_t3 *)eax)->f_0 != ((uint32_t)((int16_t)g_10485f7a.f_0_2)))
    {
        ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    E_1007fd9f:;
        edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_1007fcc0_v751 *)eax)->f_0;
        ebp = ((struct o_1007fcc0_v751 *)eax)->f_4;
        loc_8 = (loc_8 & 0xffff0000u) | ((struct o_1007fcc0_v751 *)eax)->f_0;
    }
    else
    {
        ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    E_1007fd98:;
        ebp = 0u;
        loc_8 = loc_8 & 0xffff0000u;
    }
    goto L_1007fdaa;
L_1007fdbb:;
E_1007fdbb:;
    if (((uint8_t)(((uint8_t)arg3) + 0x5eu)) != 0x41u)
    {
        goto L_1007fdcc;
    }
E_1007fdc0:;
    loc_4 = (loc_4 & 0xffff0000u) | 2u;
    goto L_1007fedf;
L_1007fdcc:;
E_1007fdcc:;
    if (((uint8_t)(((uint8_t)arg3) + 0x5eu)) != 0x42u)
    {
        goto L_1007fddd;
    }
E_1007fdd1:;
    loc_4 = (loc_4 & 0xffff0000u) | 3u;
    goto L_1007fedf;
L_1007fddd:;
E_1007fddd:;
    if (((uint8_t)(((uint8_t)arg3) + 0x5eu)) != 0x43u)
    {
        goto L_1007fdee;
    }
E_1007fde2:;
    loc_4 = (loc_4 & 0xffff0000u) | 4u;
    goto L_1007fedf;
L_1007fdee:;
E_1007fdee:;
    if (((uint8_t)(((uint8_t)arg3) + 0x5eu)) != 0x44u)
    {
        goto L_1007fdff;
    }
E_1007fdf3:;
    loc_4 = (loc_4 & 0xffff0000u) | 5u;
    goto L_1007fedf;
L_1007fdff:;
E_1007fdff:;
    if (((uint8_t)(((uint8_t)arg3) + 0x5eu)) != 0x49u)
    {
        goto L_1007fe68;
    }
E_1007fe04:;
    if (esi != 0)
    {
        goto L_1007fe0f;
    }
E_1007fe08:;
    eax = 6u;
L_1007fe55:;
E_1007fe55:;
    ebp = 0u;
    loc_8 = loc_8 & 0xff0000u;
    loc_4 = (loc_4 & 0xffff0000u) | ((uint16_t)eax);
    goto L_1007fedf;
L_1007fe0f:;
E_1007fe0f:;
    ebx = 0u;
    ebp = (uintptr_t)(&g_1032ca18);
L_1007fe16:;
E_1007fe16:;
    *out_ebx = ebx;
    *out_eax = ((struct o_100013c0_t3 *)ebp)->f_0;
    t14 = ((struct o_100013c0_t3 *)ebp)->f_0;
    t15 = XI_CALL_AT(-32, (uintptr_t)c_10314060, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)ecx, (uintptr_t)edx, 4u, (uintptr_t)t14, (uintptr_t)esi, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (t15 == 0)
    {
        ecx = t16;
        edx = t17;
        goto L_1007fe43;
    }
    ecx = t16;
    edx = t17;
E_1007fe27:;
    if ((ebx + 8u) < 0x198u)
    {
        ebx = ebx + 8u;
        ebp = (uint32_t)ebp + 8u;
        goto L_1007fe16;
    }
L_1007fe35:;
E_1007fe35:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return -arg3;
L_1007fe43:;
E_1007fe43:;
    if (((int8_t)((struct o_1005e2b0_0 *)ebp)->f_4) < 6)
    {
        goto L_1007fe35;
    }
    eax = (uint32_t)((int8_t)((struct o_1005e2b0_0 *)ebp)->f_4);
E_1007fe4c:;
    if (((int32_t)eax) > 30)
    {
        goto L_1007fe35;
    }
E_1007fe51:;
    if (eax == 0)
    {
        goto L_1007fe35;
    }
    goto L_1007fe55;
L_1007fe68:;
E_1007fe68:;
    if (((uint8_t)(((uint8_t)arg3) + 0x5eu)) != 0x4au)
    {
        goto L_1007fed3;
    }
E_1007fe6d:;
    if (edi == 0)
    {
        goto L_1007fe35;
    }
E_1007fe71:;
    esi = 1u;
L_1007fe76:;
E_1007fe76:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t18 = StringPageDestroyAll(-56, (uintptr_t)((void *)(*out_ecx)), esi, (*out_edx), 2u, esi, &pnx_callee_eax, out_ecx, out_edx);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)arg3) + 0x5eu));
    t21 = XI_CALL_AT(-32, (uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)t19, (uintptr_t)t20, 4u, (uintptr_t)t18, (uintptr_t)edi, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        goto L_1007febc;
    }
    eax = t21;
    ecx = t22;
    edx = t23;
E_1007fe8f:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t24 = StringPageDestroyAll(-56, (uintptr_t)((void *)(*out_ecx)), esi, (*out_edx), 0x12u, esi, &pnx_callee_eax, out_ecx, out_edx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)arg3) + 0x5eu));
    t27 = XI_CALL_AT(-32, (uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)t25, (uintptr_t)t26, 4u, (uintptr_t)t24, (uintptr_t)edi, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 == 0)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        goto L_1007febc;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
E_1007fea8:;
    if (((int32_t)((uint32_t)esi + 1u)) < 24)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1007fe76;
    }
E_1007feae:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return -arg3;
L_1007febc:;
E_1007febc:;
    if (((uint32_t)esi + 0x1eu) == 0u)
    {
        goto L_1007fe35;
    }
    esi = (uint32_t)esi + 0x1eu;
E_1007fec7:;
    loc_8 = loc_8 & 0xffffffu;
    loc_4 = (loc_4 & 0xffff0000u) | ((uint16_t)esi);
    goto L_1007fedf;
L_1007fed3:;
E_1007fed3:;
    if (((uint8_t)(((uint8_t)arg3) + 0x5eu)) == 0x60u)
    {
    E_1007fed8:;
        loc_4 = (loc_4 & 0xffff0000u) | 0x35u;
    }
    goto L_1007fedf;
    return 0u;
}

#undef SeekIdByString
#undef gcZoneSendQueSearch
#undef StringPageDestroyAll
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_emote_with_both_option(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a20) cmd_emote_with_both_option(((a0) == 0x1007fd01u ? 1u : (a0) == 0x1007fd12u ? 2u : (a0) == 0x1007fd23u ? 3u : (a0) == 0x1007fd27u ? 4u : (a0) == 0x1007fd37u ? 5u : (a0) == 0x1007fd52u ? 6u : (a0) == 0x1007fd5au ? 7u : (a0) == 0x1007fd5eu ? 8u : (a0) == 0x1007fd6fu ? 9u : (a0) == 0x1007fd79u ? 10u : (a0) == 0x1007fd7eu ? 11u : (a0) == 0x1007fd84u ? 12u : (a0) == 0x1007fd8du ? 13u : (a0) == 0x1007fd98u ? 14u : (a0) == 0x1007fd9fu ? 15u : (a0) == 0x1007fdaau ? 16u : (a0) == 0x1007fdafu ? 17u : (a0) == 0x1007fdbbu ? 18u : (a0) == 0x1007fdc0u ? 19u : (a0) == 0x1007fdccu ? 20u : (a0) == 0x1007fdd1u ? 21u : (a0) == 0x1007fdddu ? 22u : (a0) == 0x1007fde2u ? 23u : (a0) == 0x1007fdeeu ? 24u : (a0) == 0x1007fdf3u ? 25u : (a0) == 0x1007fdffu ? 26u : (a0) == 0x1007fe04u ? 27u : (a0) == 0x1007fe08u ? 28u : (a0) == 0x1007fe0fu ? 29u : (a0) == 0x1007fe16u ? 30u : (a0) == 0x1007fe27u ? 31u : (a0) == 0x1007fe35u ? 32u : (a0) == 0x1007fe43u ? 33u : (a0) == 0x1007fe4cu ? 34u : (a0) == 0x1007fe51u ? 35u : (a0) == 0x1007fe55u ? 36u : (a0) == 0x1007fe68u ? 37u : (a0) == 0x1007fe6du ? 38u : (a0) == 0x1007fe71u ? 39u : (a0) == 0x1007fe76u ? 40u : (a0) == 0x1007fe8fu ? 41u : (a0) == 0x1007fea8u ? 42u : (a0) == 0x1007feaeu ? 43u : (a0) == 0x1007febcu ? 44u : (a0) == 0x1007fec7u ? 45u : (a0) == 0x1007fed3u ? 46u : (a0) == 0x1007fed8u ? 47u : (a0) == 0x1007fedfu ? 48u : (a0) == 0x1007fef5u ? 49u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
