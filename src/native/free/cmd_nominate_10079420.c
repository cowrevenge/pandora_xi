/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10079420 */
#define XI_TYPED
#include "cmd_nominate_10079420.h"
#include "FsPreParser_get_currentIndex_101ad830.h"
#include "gcSwitchProposal_100f8cc0.h"

/* not converted yet: system_message_show_formatted */
#ifdef XI_JUDGE32
#include "system_message_show_formatted_100a1ab0.h"
#ifdef XI_STACK
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t system_message_show_formatted(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define system_message_show_formatted(sp, ...) (system_message_show_formatted)(__VA_ARGS__)
#endif
/* not converted yet: cmd_chat_prepare_text */
#ifdef XI_JUDGE32
#include "cmd_chat_prepare_text_1018fb30.h"
#ifdef XI_STACK
#define cmd_chat_prepare_text(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(cmd_chat_prepare_text)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define cmd_chat_prepare_text(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(cmd_chat_prepare_text)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t cmd_chat_prepare_text(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define cmd_chat_prepare_text(sp, ...) (cmd_chat_prepare_text)(__VA_ARGS__)
#endif
uint32_t cmd_nominate(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_478 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1144)))
#define l_474 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1140)))
#define l_470 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1136)))
#define l_46c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1132)))
#define l_468 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1128)))
#define l_464 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1124)))
#define l_460 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1120)))
#define l_45c (*(struct o_1020f960_v511 *)(uintptr_t)(xi_my + (-1116)))
#define l_458 (*(struct o_n17891 *)(uintptr_t)(xi_my + (-1112)))
#define l_454 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1108)))
#define l_44c (*(uint16_t *)(uintptr_t)(xi_my + (-1100)))
#define l_400 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_100013c0_t3 l_478;
    struct o_10010020_4 l_474;
    struct o_10010020_4 l_470;
    struct o_10010020_4 l_46c;
    struct o_100013c0_t3 l_468;
    struct o_100013c0_t3 l_464;
    struct o_100013c0_t3 l_460;
    struct o_1020f960_v511 l_45c;
    struct o_n17891 l_458;
    struct x_YmMcb l_454;
    uint16_t l_44c;
    struct x_YmMcb l_400;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_460;
    uint32_t loc_464;
    uint32_t loc_468;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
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
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079443;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079455;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007945a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007945e;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_468 = l_468.f_0;
            loc_464 = l_464.f_0;
            loc_460 = l_460.f_0;
            goto E_10079463;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_468 = l_468.f_0;
            loc_464 = l_464.f_0;
            loc_460 = l_460.f_0;
            goto E_10079468;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_468 = l_468.f_0;
            loc_464 = l_464.f_0;
            loc_460 = l_460.f_0;
            goto E_10079486;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100794b6;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100794c5;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100794ca;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100794ce;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100794d4;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100794e6;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100794eb;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100794ef;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100794fd;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007950f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079514;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079518;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079526;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079538;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007953d;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079545;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079554;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079559;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079561;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079573;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079578;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007957c;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007958a;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079599;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007959e;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100795a2;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100795b0;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100795c2;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100795c7;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100795cb;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100795d8;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100795e7;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100795ec;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100795f0;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100795fd;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007960f;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079614;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079618;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079626;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079638;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007963d;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079641;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007964f;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079661;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079666;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007966e;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079680;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079685;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007968d;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007969f;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100796a4;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100796ac;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100796be;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100796c3;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100796c7;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100796d9;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100796de;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100796e2;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100796f4;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100796f9;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_100796fd;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079714;
        case 70:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079726;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007972b;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_1007972f;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079743;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_468.f_0;
            in_esi = l_464.f_0;
            in_ebx = l_460.f_0;
            *out_ebx = l_460.f_0;
            *out_edi = l_468.f_0;
            *out_esi = l_464.f_0;
            goto E_10079751;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10079762;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10079769;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10079773;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007977d;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10079786;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_468 = l_468.f_0;
            loc_464 = l_464.f_0;
            loc_460 = l_460.f_0;
            goto E_10079790;
        case 81:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_468 = l_468.f_0;
            loc_464 = l_464.f_0;
            loc_460 = l_460.f_0;
            goto E_100797b0;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_468 = l_468.f_0;
            loc_464 = l_464.f_0;
            loc_460 = l_460.f_0;
            goto E_100797c2;
        default:
            break;
    }
    l_460.f_0 = in_ebx;
    l_464.f_0 = in_esi;
    l_468.f_0 = in_edi;
    t1 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    l_458.f_0_1 = (uint8_t)1u;
    if (t1 == 0)
    {
        eax = t1;
        edx = in_edx;
        goto L_10079743;
    }
    eax = t1;
E_10079443:;
    esi = eax;
    edi = (uintptr_t)(&g_10357cb0);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_10079455:;
        edx = ((-cf) + 1u) - cf;
    }
E_1007945a:;
    if (edx != 0)
    {
        goto L_100794b6;
    }
E_1007945e:;
    l_458.f_0_1 = (uint8_t)2u;
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
L_10079463:;
E_10079463:;
    l_45c.f_0_1 = (uint8_t)5u;
L_10079468:;
E_10079468:;
    if (g_103551e4->a_0[(uint8_t)l_458.f_0_4] == 0u)
    {
        eax = (uintptr_t)(&g_103551e4->a_0[(uint8_t)l_458.f_0_4]);
        edx = (uintptr_t)g_103551e4;
        goto L_10079790;
    }
    ecx = g_103551e4->a_0[(uint8_t)l_458.f_0_4];
    edx = (uintptr_t)g_103551e4;
E_10079486:;
    l_46c.f_0 = (uintptr_t)((struct o_10078260_v104 *)ecx);
    l_470.f_0 = (uintptr_t)(&l_400);
    {
        l_468.f_0 = loc_468;
        l_464.f_0 = loc_464;
        l_460.f_0 = loc_460;
        l_45c.f_0_4 = l_45c.f_0_4;
        l_458.f_0_4 = l_458.f_0_4;
        *out_ecx = (uintptr_t)(&l_400);
        ((uint32_t)cmd_chat_prepare_text(-1140, (uintptr_t)(&l_400), in_df, (*out_edx), (uintptr_t)((struct o_10078260_v104 *)ecx), out_ecx, out_edx));
    }
    t6 = (uintptr_t)((void *)(*out_ecx));
    l_474.f_0 = (uintptr_t)(&l_400);
    t7 = l_45c.f_0_4;
    l_478.f_0 = (uint32_t)t7;
    *out_edx = (uintptr_t)(&l_400);
    gcSwitchProposal(((void *)(*out_ecx)), t7, (uintptr_t)(&l_400), in_df, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_edx);
    *out_ebx = l_460.f_0;
    *out_esi = l_464.f_0;
    *out_edi = l_468.f_0;
    *out_edx = t8;
    return arg3;
L_100794b6:;
E_100794b6:;
    esi = eax;
    edi = (uintptr_t)(&g_1034f7b0);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_100794c5:;
        edx = ((-cf) + 1u) - cf;
    }
E_100794ca:;
    if (edx != 0)
    {
        goto L_100794d4;
    }
E_100794ce:;
    l_458.f_0_1 = (uint8_t)2u;
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079463;
L_100794d4:;
E_100794d4:;
    esi = eax;
    edi = (uintptr_t)(&g_10357ca8);
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_100794e6:;
        edx = ((-cf) + 1u) - cf;
    }
E_100794eb:;
    if (edx != 0)
    {
        goto L_100794fd;
    }
E_100794ef:;
    l_45c.f_0_1 = (uint8_t)6u;
    l_458.f_0_1 = (uint8_t)2u;
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_100794fd:;
E_100794fd:;
    esi = eax;
    edi = (uintptr_t)(&g_10357ca4);
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_1007950f:;
        edx = ((-cf) + 1u) - cf;
    }
E_10079514:;
    if (edx != 0)
    {
        goto L_10079526;
    }
E_10079518:;
    l_45c.f_0_1 = (uint8_t)6u;
    l_458.f_0_1 = (uint8_t)2u;
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_10079526:;
E_10079526:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c9c);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_10079538:;
        edx = ((-cf) + 1u) - cf;
    }
E_1007953d:;
    if (edx == 0)
    {
        goto L_100796fd;
    }
E_10079545:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c98);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_10079554:;
        edx = ((-cf) + 1u) - cf;
    }
E_10079559:;
    if (edx == 0)
    {
        goto L_1007972f;
    }
E_10079561:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c90);
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_10079573:;
        edx = ((-cf) + 1u) - cf;
    }
E_10079578:;
    if (edx != 0)
    {
        goto L_1007958a;
    }
E_1007957c:;
    l_45c.f_0_1 = (uint8_t)1u;
    l_458.f_0_1 = (uint8_t)2u;
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_1007958a:;
E_1007958a:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c8c);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_10079599:;
        edx = ((-cf) + 1u) - cf;
    }
E_1007959e:;
    if (edx != 0)
    {
        goto L_100795b0;
    }
E_100795a2:;
    l_45c.f_0_1 = (uint8_t)1u;
    l_458.f_0_1 = (uint8_t)2u;
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_100795b0:;
E_100795b0:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c80);
    ecx = 0xau;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_100795c2:;
        edx = ((-cf) + 1u) - cf;
    }
E_100795c7:;
    if (edx != 0)
    {
        goto L_100795d8;
    }
E_100795cb:;
    l_45c.f_0_1 = (uint8_t)2u;
    l_458.f_0_1 = (uint8_t)2u;
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_100795d8:;
E_100795d8:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c7c);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_100795e7:;
        edx = ((-cf) + 1u) - cf;
    }
E_100795ec:;
    if (edx != 0)
    {
        goto L_100795fd;
    }
E_100795f0:;
    l_45c.f_0_1 = (uint8_t)2u;
    l_458.f_0_1 = (uint8_t)2u;
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_100795fd:;
E_100795fd:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c4c);
    ecx = 0xbu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_1007960f:;
        edx = ((-cf) + 1u) - cf;
    }
E_10079614:;
    if (edx != 0)
    {
        goto L_10079626;
    }
E_10079618:;
    l_45c.f_0_1 = (uint8_t)3u;
    l_458.f_0_1 = (uint8_t)2u;
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_10079626:;
E_10079626:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c48);
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_10079638:;
        edx = ((-cf) + 1u) - cf;
    }
E_1007963d:;
    if (edx != 0)
    {
        goto L_1007964f;
    }
E_10079641:;
    l_45c.f_0_1 = (uint8_t)3u;
    l_458.f_0_1 = (uint8_t)2u;
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_1007964f:;
E_1007964f:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c5c);
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_10079661:;
        edx = ((-cf) + 1u) - cf;
    }
E_10079666:;
    if (edx == 0)
    {
        loc_460 = in_ebx;
        loc_464 = in_esi;
        loc_468 = in_edi;
        goto L_100797b0;
    }
E_1007966e:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c40);
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_10079680:;
        edx = ((-cf) + 1u) - cf;
    }
E_10079685:;
    if (edx == 0)
    {
        loc_460 = in_ebx;
        loc_464 = in_esi;
        loc_468 = in_edi;
        goto L_100797b0;
    }
E_1007968d:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c3c);
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_1007969f:;
        edx = ((-cf) + 1u) - cf;
    }
E_100796a4:;
    if (edx == 0)
    {
        loc_460 = in_ebx;
        loc_464 = in_esi;
        loc_468 = in_edi;
        goto L_100797b0;
    }
E_100796ac:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c34);
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_100796be:;
        edx = ((-cf) + 1u) - cf;
    }
E_100796c3:;
    if (edx == 0)
    {
        goto L_1007972f;
    }
E_100796c7:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c30);
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_100796d9:;
        edx = ((-cf) + 1u) - cf;
    }
E_100796de:;
    if (edx == 0)
    {
        goto L_1007972f;
    }
E_100796e2:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c74);
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        edx = 0u;
    }
    else
    {
    E_100796f4:;
        edx = ((-cf) + 1u) - cf;
    }
E_100796f9:;
    if (edx != 0)
    {
        goto L_10079714;
    }
L_100796fd:;
E_100796fd:;
    edi = (uintptr_t)(&l_454);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_46c.f_0 = (uintptr_t)(&l_454);
    ecx = (uintptr_t)(&l_454);
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
L_100797c2:;
E_100797c2:;
    l_44c = (uint16_t)0x69u;
    *out_ebx = 2u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        system_message_show_formatted(-1136, 0x0u, 0u, in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t5 = (*out_edx);
    *out_ebx = l_460.f_0;
    *out_esi = l_464.f_0;
    *out_edi = l_468.f_0;
    *out_edx = t5;
    return arg3;
L_10079714:;
E_10079714:;
    esi = eax;
    edi = (uintptr_t)(&g_10357c70);
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        eax = 0u;
    }
    else
    {
    E_10079726:;
        eax = ((-cf) + 1u) - cf;
    }
E_1007972b:;
    if (eax != 0)
    {
        goto L_10079743;
    }
L_1007972f:;
E_1007972f:;
    edi = (uintptr_t)(&l_454);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_46c.f_0 = (uintptr_t)(&l_454);
    edx = (uintptr_t)(&l_454);
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_100797c2;
L_10079743:;
E_10079743:;
    if (g_10662da4 == 0)
    {
        loc_460 = in_ebx;
        loc_464 = in_esi;
        loc_468 = in_edi;
        goto L_10079463;
    }
    ecx = (uintptr_t)g_10662da4;
E_10079751:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (FsPreParser_get_currentIndex((struct o_101ad830_0 *)((struct o_10079420_v1258 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((uint32_t)t2 - 3u) > 9u)
    {
        loc_460 = in_ebx;
        loc_464 = in_esi;
        loc_468 = in_edi;
        goto L_10079463;
    }
    eax = (uint32_t)t2 - 3u;
    edx = t3;
E_10079762:;
    switch ((uint32_t)eax)
    {
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            loc_460 = l_460.f_0;
            loc_464 = l_464.f_0;
            loc_468 = l_468.f_0;
            goto L_10079463;
        case 0:
            goto L_10079769;
        case 2:
            goto L_10079773;
        case 3:
            goto L_1007977d;
        case 9:
            goto L_10079786;
        case 1:
            loc_460 = l_460.f_0;
            loc_464 = l_464.f_0;
            loc_468 = l_468.f_0;
            goto L_100797b0;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10079769:;
E_10079769:;
    l_45c.f_0_1 = (uint8_t)6u;
    loc_460 = l_460.f_0;
    loc_464 = l_464.f_0;
    loc_468 = l_468.f_0;
    goto L_10079468;
L_10079773:;
E_10079773:;
    l_45c.f_0_1 = (uint8_t)1u;
    loc_460 = l_460.f_0;
    loc_464 = l_464.f_0;
    loc_468 = l_468.f_0;
    goto L_10079468;
L_1007977d:;
E_1007977d:;
    l_45c.f_0_1 = (uint8_t)2u;
    loc_460 = l_460.f_0;
    loc_464 = l_464.f_0;
    loc_468 = l_468.f_0;
    goto L_10079468;
L_10079786:;
E_10079786:;
    l_45c.f_0_1 = (uint8_t)3u;
    loc_460 = l_460.f_0;
    loc_464 = l_464.f_0;
    loc_468 = l_468.f_0;
    goto L_10079468;
L_10079790:;
E_10079790:;
    l_46c.f_0 = 0u;
    t9 = l_45c.f_0_4;
    l_470.f_0 = t9;
    *out_edx = edx;
    gcSwitchProposal(((void *)(*out_ecx)), t9, 0u, in_df, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_edx);
    *out_ebx = l_460.f_0;
    *out_esi = l_464.f_0;
    *out_edi = l_468.f_0;
    *out_edx = t10;
    return arg3;
L_100797b0:;
E_100797b0:;
    edi = (uintptr_t)(&l_454);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_46c.f_0 = (uintptr_t)(&l_454);
    eax = (uintptr_t)(&l_454);
    goto L_100797c2;
    return 0u;
}

#undef system_message_show_formatted
#undef cmd_chat_prepare_text
#undef l_400
#undef l_44c
#undef l_454
#undef l_458
#undef l_45c
#undef l_460
#undef l_464
#undef l_468
#undef l_46c
#undef l_470
#undef l_474
#undef l_478

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_nominate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a15) cmd_nominate(((a0) == 0x10079443u ? 1u : (a0) == 0x10079455u ? 2u : (a0) == 0x1007945au ? 3u : (a0) == 0x1007945eu ? 4u : (a0) == 0x10079463u ? 5u : (a0) == 0x10079468u ? 6u : (a0) == 0x10079486u ? 7u : (a0) == 0x100794b6u ? 8u : (a0) == 0x100794c5u ? 9u : (a0) == 0x100794cau ? 10u : (a0) == 0x100794ceu ? 11u : (a0) == 0x100794d4u ? 12u : (a0) == 0x100794e6u ? 13u : (a0) == 0x100794ebu ? 14u : (a0) == 0x100794efu ? 15u : (a0) == 0x100794fdu ? 16u : (a0) == 0x1007950fu ? 17u : (a0) == 0x10079514u ? 18u : (a0) == 0x10079518u ? 19u : (a0) == 0x10079526u ? 20u : (a0) == 0x10079538u ? 21u : (a0) == 0x1007953du ? 22u : (a0) == 0x10079545u ? 23u : (a0) == 0x10079554u ? 24u : (a0) == 0x10079559u ? 25u : (a0) == 0x10079561u ? 26u : (a0) == 0x10079573u ? 27u : (a0) == 0x10079578u ? 28u : (a0) == 0x1007957cu ? 29u : (a0) == 0x1007958au ? 30u : (a0) == 0x10079599u ? 31u : (a0) == 0x1007959eu ? 32u : (a0) == 0x100795a2u ? 33u : (a0) == 0x100795b0u ? 34u : (a0) == 0x100795c2u ? 35u : (a0) == 0x100795c7u ? 36u : (a0) == 0x100795cbu ? 37u : (a0) == 0x100795d8u ? 38u : (a0) == 0x100795e7u ? 39u : (a0) == 0x100795ecu ? 40u : (a0) == 0x100795f0u ? 41u : (a0) == 0x100795fdu ? 42u : (a0) == 0x1007960fu ? 43u : (a0) == 0x10079614u ? 44u : (a0) == 0x10079618u ? 45u : (a0) == 0x10079626u ? 46u : (a0) == 0x10079638u ? 47u : (a0) == 0x1007963du ? 48u : (a0) == 0x10079641u ? 49u : (a0) == 0x1007964fu ? 50u : (a0) == 0x10079661u ? 51u : (a0) == 0x10079666u ? 52u : (a0) == 0x1007966eu ? 53u : (a0) == 0x10079680u ? 54u : (a0) == 0x10079685u ? 55u : (a0) == 0x1007968du ? 56u : (a0) == 0x1007969fu ? 57u : (a0) == 0x100796a4u ? 58u : (a0) == 0x100796acu ? 59u : (a0) == 0x100796beu ? 60u : (a0) == 0x100796c3u ? 61u : (a0) == 0x100796c7u ? 62u : (a0) == 0x100796d9u ? 63u : (a0) == 0x100796deu ? 64u : (a0) == 0x100796e2u ? 65u : (a0) == 0x100796f4u ? 66u : (a0) == 0x100796f9u ? 67u : (a0) == 0x100796fdu ? 68u : (a0) == 0x10079714u ? 69u : (a0) == 0x10079726u ? 70u : (a0) == 0x1007972bu ? 71u : (a0) == 0x1007972fu ? 72u : (a0) == 0x10079743u ? 73u : (a0) == 0x10079751u ? 74u : (a0) == 0x10079762u ? 75u : (a0) == 0x10079769u ? 76u : (a0) == 0x10079773u ? 77u : (a0) == 0x1007977du ? 78u : (a0) == 0x10079786u ? 79u : (a0) == 0x10079790u ? 80u : (a0) == 0x100797b0u ? 81u : (a0) == 0x100797c2u ? 82u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
