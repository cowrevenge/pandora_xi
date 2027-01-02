/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8ff0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "RecvProc_P7GC_ZONEP19GP_GAME_PACKET_H_100f8ff0.h"
#include "Acter_reset_message_list_10093e30.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "fn_10312090_10312090.h"
#include "system_message_show_formatted_100a1ab0.h"

/* not converted yet: ntSysChatPrint */
#ifdef XI_JUDGE32
#include "ntSysChatPrint_100d9b20.h"
#ifdef XI_STACK
#define ntSysChatPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(ntSysChatPrint)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define ntSysChatPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(ntSysChatPrint)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t ntSysChatPrint(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define ntSysChatPrint(sp, ...) (ntSysChatPrint)(__VA_ARGS__)
#endif
/* not converted yet: enQueStrCpy */
#ifdef XI_JUDGE32
#include "enQueStrCpy_100dde40.h"
#ifdef XI_STACK
#define enQueStrCpy(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(enQueStrCpy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define enQueStrCpy(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(enQueStrCpy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t enQueStrCpy(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define enQueStrCpy(sp, ...) (enQueStrCpy)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t RecvProc_P7GC_ZONEP19GP_GAME_PACKET_H(uint32_t pnx_entry, struct o_100f8ff0_1 *arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_148 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100f8ff0_v189 *)(uintptr_t)(xi_my + (-284)))
#define l_c8 (*(struct o_n23143 *)(uintptr_t)(xi_my + (-200)))
#else
    struct o_10005a40_v6732 l_148;
    struct o_10005a40_v6732 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_10005a40_v6732 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6146 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_100013c0_t3 l_124;
    struct o_100669d0_v1636 l_120;
    struct o_100f8ff0_v189 l_11c;
    struct o_n23143 l_c8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f9036;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f9043;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f904a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f9059;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f9065;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f9071;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f9080;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f9089;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f9092;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f9099;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f909e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f90a8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f90b1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f90ba;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f90c9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f90d2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f90db;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f90f1;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f90f8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            goto E_100f9135;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            goto E_100f9141;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_ebp = l_130.f_0;
            *out_ebp = l_130.f_0;
            goto E_100f9145;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100f916e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100f916f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_100f919a;
        default:
            break;
    }
    l_124.f_0 = in_esi;
    l_128.f_0 = in_edi;
    edi = (uintptr_t)(&l_11c);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_12c.f_0 = 0x18u;
    l_130.f_0 = (uintptr_t)(&arg3->p_1d);
    l_134.f_0 = (uintptr_t)(((void *)&l_11c.a_c[5]));
    *out_ecx = (uintptr_t)(((void *)&l_11c.a_c[5]));
    t1 = fn_10312090((struct o_10001520_v178 *)(((void *)&l_11c.a_c[5])), (uintptr_t)(&arg3->p_1d), 0x18u, (uintptr_t)(&arg3->p_1d), (*out_edx), out_edx);
    t2 = (*out_ecx);
    *((uint8_t *)((unsigned char *)&l_11c.a_c[8] + 3)) = (uint8_t)0u;
    l_138.f_0 = (uintptr_t)(((void *)&l_11c.a_c[5]));
    *out_edx = (uintptr_t)(((void *)&l_11c.a_c[5]));
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t2;
        t3 = ((XI_AT(-316) chat_sender_is_blacklisted((uintptr_t)(((void *)&l_11c.a_c[5])), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t5;
        goto L_100f919a;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_100f9036:;
    if (((((uint32_t)eax & 0xffffff00u) | arg3->f_1a) - 1u) > 5u)
    {
        eax = (((uint32_t)eax & 0xffffff00u) | arg3->f_1a) - 1u;
        goto L_100f919a;
    }
    eax = (((uint32_t)eax & 0xffffff00u) | arg3->f_1a) - 1u;
E_100f9043:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100f904a;
        case 1:
            goto L_100f9071;
        case 2:
            goto L_100f9092;
        case 3:
            goto L_100f9099;
        case 4:
            goto L_100f90ba;
        case 5:
            goto L_100f90db;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f904a:;
E_100f904a:;
    l_120.f_0_1 = (uint8_t)0xfu;
    if (arg3->f_1b == 2u)
    {
    E_100f9065:;
        *((uint16_t *)&l_11c.p_8) = (uint16_t)0x98u;
    }
    else
    {
    E_100f9059:;
        *((uint16_t *)&l_11c.p_8) = (uint16_t)0x97u;
    }
L_100f90f8:;
E_100f90f8:;
    l_12c.f_0 = in_ebx;
    l_130.f_0 = (uintptr_t)(&l_11c);
    *out_eax = (uintptr_t)(&l_11c);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-308) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_11c), in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    ((XI_AT(-308) Acter_reset_message_list((struct o_10093e30_0 *)t8, t10, &pnx_callee_eax)), (uint32_t)pnx_callee_eax);
    t11 = arg3->f_0 >> 9u;
    l_134.f_0 = t11;
    l_138.f_0 = 0x30u;
    l_13c.f_0 = (uintptr_t)(&arg3->p_2c);
    l_140.f_0 = 0xc8u;
    l_144.f_0 = (uintptr_t)(&l_c8);
    *out_eax = (uintptr_t)(&l_c8);
    {
        l_130.f_0 = (uintptr_t)(&l_11c);
        t12 = enQueStrCpy(-328, 0x30u, t11, (uintptr_t)(&l_c8), 0xc8u, (uintptr_t)(&arg3->p_2c), in_df, out_ecx, out_edx);
    }
    if (arg3->f_1b == 2u)
    {
        eax = arg3->f_1b - 2u;
        ebx = t12;
        ebp = in_ebp;
    }
    else
    {
        eax = arg3->f_1b - 2u;
        ebx = t12;
    E_100f9135:;
        if (arg3->f_1c <= 1u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_1c;
            ebp = in_ebp;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg3->f_1c;
        E_100f9141:;
            l_130.f_0 = in_ebp;
            ebp = (uintptr_t)(&arg3->p_a);
            edi = 1u;
        L_100f9145:;
        E_100f9145:;
            l_134.f_0 = (uint32_t)(*((uint16_t *)ebp));
            l_138.f_0 = edi;
            l_13c.f_0 = (uintptr_t)(&g_10362320);
            t13 = (uintptr_t)(((unsigned char *)&l_c8 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
            l_140.f_0 = t13;
            *out_ebx = ebx;
            *out_eax = eax;
            {
                l_138.f_0 = edi;
                l_134.f_0 = (uint32_t)(*((uint16_t *)ebp));
                l_130.f_0 = in_ebp;
                pnx_callee_eax = (*out_eax);
                t14 = ((uint32_t)fn_10312031(-324, 0x0u, (*out_ecx), t13, (uintptr_t)(&g_10362320), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, t13, (uintptr_t)(&g_10362320)));
            }
            if (((uint32_t)edi + 1u) < arg3->f_1c)
            {
                eax = arg3->f_1c;
                ebx = (uint32_t)ebx + t14;
                ebp = (uintptr_t)(((uint16_t *)ebp) + (1));
                edi = (uint32_t)edi + 1u;
                goto L_100f9145;
            }
            eax = arg3->f_1c;
            ebx = (uint32_t)ebx + t14;
        E_100f916e:;
            ebp = l_130.f_0;
        }
    }
E_100f916f:;
    l_130.f_0 = (uintptr_t)(&l_c8);
    l_134.f_0 = (uintptr_t)(&g_1034f7e0);
    l_138.f_0 = 0u;
    l_13c.f_0 = 0u;
    l_140.f_0 = 0u;
    l_144.f_0 = 0u;
    t15 = l_120.f_0_4;
    l_148.f_0 = t15;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = t15;
    {
        l_130.f_0 = (uintptr_t)(&l_c8);
        pnx_callee_eax = (*out_eax);
        t16 = ntSysChatPrint(-332, 0x0u, 0u, 0u, (uintptr_t)(&g_1034f7e0), t15, 0u, 0u, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t15, 0u, 0u, 0u, 0u, (uintptr_t)(&g_1034f7e0));
    }
    t17 = (*out_edx);
    *out_ebx = l_12c.f_0;
    *out_esi = l_124.f_0;
    *out_edi = l_128.f_0;
    *out_ebp = ebp;
    *out_edx = t17;
    return ((uint32_t)t16 & 0xffffff00u) | 1u;
L_100f9071:;
E_100f9071:;
    l_120.f_0_1 = (uint8_t)0x10u;
    if (arg3->f_1b == 2u)
    {
    E_100f9089:;
        *((uint16_t *)&l_11c.p_8) = (uint16_t)0x9au;
    }
    else
    {
    E_100f9080:;
        *((uint16_t *)&l_11c.p_8) = (uint16_t)0x99u;
    }
    goto L_100f90f8;
L_100f9092:;
E_100f9092:;
    l_120.f_0_1 = (uint8_t)0x1cu;
L_100f909e:;
E_100f909e:;
    if (arg3->f_1b == 2u)
    {
    E_100f90b1:;
        *((uint16_t *)&l_11c.p_8) = (uint16_t)0x123u;
    }
    else
    {
    E_100f90a8:;
        *((uint16_t *)&l_11c.p_8) = (uint16_t)0x122u;
    }
    goto L_100f90f8;
L_100f9099:;
E_100f9099:;
    l_120.f_0_1 = (uint8_t)0x1fu;
    goto L_100f909e;
L_100f90ba:;
E_100f90ba:;
    l_120.f_0_1 = (uint8_t)0xdu;
    if (arg3->f_1b == 2u)
    {
    E_100f90d2:;
        *((uint16_t *)&l_11c.p_8) = (uint16_t)0x94u;
    }
    else
    {
    E_100f90c9:;
        *((uint16_t *)&l_11c.p_8) = (uint16_t)0x93u;
    }
    goto L_100f90f8;
L_100f90db:;
E_100f90db:;
    l_120.f_0_1 = (uint8_t)0xeu;
    t7 = arg3->f_1b;
    *((uint16_t *)&l_11c.p_8) = (uint16_t)0x95u;
    if (t7 == 2u)
    {
    E_100f90f1:;
        *((uint16_t *)&l_11c.p_8) = (uint16_t)0x96u;
    }
    goto L_100f90f8;
L_100f919a:;
E_100f919a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef ntSysChatPrint
#undef enQueStrCpy
#undef fn_10312031
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144
#undef l_148
#undef l_c8

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvProc_P7GC_ZONEP19GP_GAME_PACKET_H(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) RecvProc_P7GC_ZONEP19GP_GAME_PACKET_H(((a0) == 0x100f9036u ? 1u : (a0) == 0x100f9043u ? 2u : (a0) == 0x100f904au ? 3u : (a0) == 0x100f9059u ? 4u : (a0) == 0x100f9065u ? 5u : (a0) == 0x100f9071u ? 6u : (a0) == 0x100f9080u ? 7u : (a0) == 0x100f9089u ? 8u : (a0) == 0x100f9092u ? 9u : (a0) == 0x100f9099u ? 10u : (a0) == 0x100f909eu ? 11u : (a0) == 0x100f90a8u ? 12u : (a0) == 0x100f90b1u ? 13u : (a0) == 0x100f90bau ? 14u : (a0) == 0x100f90c9u ? 15u : (a0) == 0x100f90d2u ? 16u : (a0) == 0x100f90dbu ? 17u : (a0) == 0x100f90f1u ? 18u : (a0) == 0x100f90f8u ? 19u : (a0) == 0x100f9135u ? 20u : (a0) == 0x100f9141u ? 21u : (a0) == 0x100f9145u ? 22u : (a0) == 0x100f916eu ? 23u : (a0) == 0x100f916fu ? 24u : (a0) == 0x100f919au ? 25u : 0u), (struct o_100f8ff0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
