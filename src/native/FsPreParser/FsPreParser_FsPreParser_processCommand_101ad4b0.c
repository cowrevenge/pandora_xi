/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad4b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPreParser_FsPreParser_processCommand_101ad4b0.h"
#include "FsPreParser__isCommand_101adbc0.h"
#include "FsPreParser__isCommunicationCommand_101adbe0.h"
#include "FsPreParser__isIndexed_101adbd0.h"
#include "FsPreParser_get_ptr_defaultHeader_101ad820.h"
#include "FsTextInput_convertFirstWord_101b72b0.h"
#include "FsTextInput_convertToString_101b7280.h"
#include "fn_10312090_10312090.h"
#include "fn_10313560_10313560.h"

void FsPreParser_FsPreParser_processCommand(uint32_t pnx_entry, uintptr_t self, struct o_101ad4b0_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_218 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-512)))
#define l_1fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-508)))
#define l_1f8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-504)))
#define l_1f4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-500)))
#define l_1f0 (*(struct o_10076ff0_v2252 *)(uintptr_t)(xi_my + (-496)))
#define l_f9 (*(uint8_t *)(uintptr_t)(xi_my + (-249)))
#define l_f8 (*(uint8_t *)(uintptr_t)(xi_my + (-248)))
#else
    struct o_10005a40_v6732 l_218;
    struct o_10005a40_v6732 l_214;
    struct o_10005a40_v6732 l_210;
    struct o_10005a40_v6732 l_20c;
    struct o_10005a40_v6732 l_208;
    struct o_10005a40_v6732 l_204;
    struct o_10005a40_v6146 l_200;
    struct o_100013c0_t3 l_1fc;
    struct o_10005a40_v6146 l_1f8;
    struct o_10005a40_v6146 l_1f4;
    struct o_10076ff0_v2252 l_1f0;
    uint8_t l_f9;
    uint8_t l_f8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_1f4;
    uintptr_t loc_1f8;
    uint32_t loc_1fc;
    uintptr_t loc_200;
    uintptr_t loc_208;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_1f8.f_0;
            in_ebx = l_1f4.f_0;
            *out_ebp = l_1f8.f_0;
            *out_ebx = l_1f4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_101ad4cb;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_1f8.f_0;
            in_ebx = l_1f4.f_0;
            *out_ebp = l_1f8.f_0;
            *out_ebx = l_1f4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_101ad4da;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_1f8.f_0;
            in_ebx = l_1f4.f_0;
            *out_ebp = l_1f8.f_0;
            *out_ebx = l_1f4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_101ad4e8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_1f8.f_0;
            in_ebx = l_1f4.f_0;
            *out_ebp = l_1f8.f_0;
            *out_ebx = l_1f4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_101ad4f6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_1f8.f_0;
            in_ebx = l_1f4.f_0;
            *out_ebp = l_1f8.f_0;
            *out_ebx = l_1f4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_101ad500;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_1f8.f_0;
            in_ebx = l_1f4.f_0;
            *out_ebp = l_1f8.f_0;
            *out_ebx = l_1f4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_101ad50d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_1f8.f_0;
            in_ebx = l_1f4.f_0;
            *out_ebp = l_1f8.f_0;
            *out_ebx = l_1f4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_101ad513;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_1f8.f_0;
            in_ebx = l_1f4.f_0;
            *out_ebp = l_1f8.f_0;
            *out_ebx = l_1f4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_101ad519;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_1f8.f_0;
            in_ebx = l_1f4.f_0;
            *out_ebp = l_1f8.f_0;
            *out_ebx = l_1f4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_101ad51e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_1f8.f_0;
            in_ebx = l_1f4.f_0;
            *out_ebp = l_1f8.f_0;
            *out_ebx = l_1f4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_101ad522;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_1f8.f_0;
            in_ebx = l_1f4.f_0;
            *out_ebp = l_1f8.f_0;
            *out_ebx = l_1f4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_101ad530;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_1f8.f_0;
            in_ebx = l_1f4.f_0;
            *out_ebp = l_1f8.f_0;
            *out_ebx = l_1f4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_101ad53a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_200.f_0;
            in_esi = l_1fc.f_0;
            in_ebp = l_1f8.f_0;
            in_ebx = l_1f4.f_0;
            *out_ebp = l_1f8.f_0;
            *out_ebx = l_1f4.f_0;
            *out_edi = l_200.f_0;
            *out_esi = l_1fc.f_0;
            goto E_101ad547;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ad56e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ad576;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ad589;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ad5ba;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101ad5d4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ad5e8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101ad625;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101ad637;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ad646;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            goto E_101ad650;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_200 = l_200.f_0;
            loc_1fc = l_1fc.f_0;
            loc_1f8 = l_1f8.f_0;
            loc_1f4 = l_1f4.f_0;
            goto E_101ad658;
        default:
            break;
    }
    l_1f4.f_0 = in_ebx;
    l_1f8.f_0 = in_ebp;
    l_1fc.f_0 = in_esi;
    l_200.f_0 = in_edi;
    if (arg1 == 0)
    {
        loc_1f4 = in_ebx;
        loc_1f8 = in_ebp;
        loc_1fc = in_esi;
        loc_200 = in_edi;
        goto L_101ad658;
    }
E_101ad4cb:;
    if (((int32_t)arg3) <= 0)
    {
        loc_1f4 = in_ebx;
        loc_1f8 = in_ebp;
        loc_1fc = in_esi;
        loc_200 = in_edi;
        goto L_101ad658;
    }
E_101ad4da:;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100d7ed0_v18 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) != 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_101ad50d;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_101ad4e8:;
    eax = (uintptr_t)(&g_103d3c84);
L_101ad4f6:;
E_101ad4f6:;
    t1 = *((uint8_t *)eax);
    *(uint8_t *)(arg2 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(&g_103d3c84)) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        goto L_101ad4f6;
    }
E_101ad500:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101ad50d:;
E_101ad50d:;
    if (((int32_t)ecx) <= 0)
    {
        eax = 0u;
        goto L_101ad51e;
    }
    eax = 0u;
L_101ad513:;
E_101ad513:;
    if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) != 0x20u)
    {
        goto L_101ad51e;
    }
E_101ad519:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ecx))
    {
        eax = (uint32_t)eax + 1u;
        goto L_101ad513;
    }
    eax = (uint32_t)eax + 1u;
L_101ad51e:;
E_101ad51e:;
    if (eax != ecx)
    {
        goto L_101ad547;
    }
E_101ad522:;
    eax = (uintptr_t)(&g_103d3c84);
L_101ad530:;
E_101ad530:;
    t2 = *((uint8_t *)eax);
    *(uint8_t *)(arg2 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(&g_103d3c84)) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
        goto L_101ad530;
    }
E_101ad53a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101ad547:;
E_101ad547:;
    l_204.f_0 = 0xf8u;
    l_208.f_0 = (uintptr_t)(&l_f8);
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100d7ed0_v18 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t3 = (~((uint32_t)ecx)) - 1u;
    l_20c.f_0 = t3;
    l_210.f_0 = (uintptr_t)arg1;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t4 = (XI_AT(-532) FsTextInput_convertFirstWord((struct o_101b72b0_0 *)((struct x_FsPreParser *)self)->f_4, 0xf8u, arg1, t3, (uintptr_t)(&l_f8), in_df, (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_esi), out_edx));
    t5 = (*out_edx);
    if (((int32_t)t4) >= 0)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
    E_101ad56e:;
        l_f8 = (uint8_t)0u;
    }
E_101ad576:;
    l_204.f_0 = (uintptr_t)(&l_f8);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (FsPreParser__isCommand(&l_f8, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
    E_101ad5ba:;
        l_204.f_0 = 0xf8u;
        l_208.f_0 = (uintptr_t)(&l_f8);
        l_20c.f_0 = (uintptr_t)(&l_1f0);
        *out_edx = (uintptr_t)(&l_1f0);
        fn_10312090((struct o_10001520_v178 *)(&l_1f0), (uintptr_t)(&l_f8), 0xf8u, eax, (*out_edx), out_edx);
        t13 = (uint32_t)(*out_edx);
        edx = t13;
    }
    else
    {
        eax = t6;
        edx = t7;
    E_101ad589:;
        l_204.f_0 = 0x80u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (FsPreParser_get_ptr_defaultHeader(self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t9 = (*out_ecx);
        l_208.f_0 = t8;
        l_20c.f_0 = (uintptr_t)(&l_1f0);
        *out_ecx = t9;
        *out_edx = (uintptr_t)(&l_1f0);
        fn_10312090((struct o_10001520_v178 *)(&l_1f0), t8, 0x80u, t8, (*out_edx), out_edx);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        l_210.f_0 = 0x78u;
        l_214.f_0 = (uintptr_t)arg1;
        l_218.f_0 = (uintptr_t)(&l_1f0);
        fn_10313560((uintptr_t)(&l_1f0), (uintptr_t)arg1, 0x78u, (uintptr_t)(&l_1f0), t11, out_edx);
        t12 = (uint32_t)(*out_edx);
        l_f9 = (uint8_t)0u;
        edx = t12;
    }
E_101ad5d4:;
    l_204.f_0 = (uintptr_t)(&l_1f0);
    *out_eax = (uintptr_t)(&l_1f0);
    {
        l_204.f_0 = (uintptr_t)(&l_1f0);
        *out_ecx = self;
        FsPreParser__isIndexed((*out_eax), out_ecx, out_edx);
        t14 = 0u;
    }
    t15 = (*out_ecx);
    if (((uint8_t)t14) == 0u)
    {
        ecx = t15;
    E_101ad646:;
        l_204.f_0 = arg3;
        l_208.f_0 = (uintptr_t)(&l_1f0);
        l_20c.f_0 = arg2;
        eax = arg2;
        edx = (uintptr_t)(&l_1f0);
        loc_208 = (uintptr_t)(&l_1f0);
    }
    else
    {
    E_101ad5e8:;
        l_204.f_0 = 0u;
        l_208.f_0 = 0u;
        l_20c.f_0 = 0xf8u;
        l_210.f_0 = (uintptr_t)(&l_f8);
        edi = (uintptr_t)(&l_1f0);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        t16 = (~((uint32_t)ecx)) - 1u;
        l_214.f_0 = t16;
        l_218.f_0 = (uintptr_t)(&l_1f0);
        *out_edx = (uintptr_t)(&l_1f0);
        (XI_AT(-540) FsTextInput_convertToString((struct o_101b7280_0 *)((struct x_FsPreParser *)self)->f_4, 0xf8u, 0u, 0u, (uintptr_t)(&l_1f0), t16, (uintptr_t)(&l_f8), out_edx));
        t17 = (*out_edx);
        l_204.f_0 = (uintptr_t)(&l_f8);
        *out_eax = (uintptr_t)(&l_f8);
        *out_edx = t17;
        t18 = FsPreParser__isCommunicationCommand((void *)self, (uintptr_t)(&l_f8), in_df, (*out_edi), (uint32_t)(*out_esi), out_ecx);
        t19 = (*out_edx);
        l_204.f_0 = arg3;
        if (((uint8_t)t18) != 0u)
        {
            edx = t19;
        E_101ad637:;
            l_208.f_0 = (uintptr_t)(&l_1f0);
            l_20c.f_0 = arg2;
            eax = (uintptr_t)(&l_1f0);
            ecx = arg2;
            loc_208 = (uintptr_t)(&l_1f0);
        }
        else
        {
            eax = t18;
        E_101ad625:;
            l_208.f_0 = (uintptr_t)(&l_f8);
            l_20c.f_0 = arg2;
            ecx = (uintptr_t)(&l_f8);
            edx = arg2;
            loc_208 = (uintptr_t)(&l_f8);
        }
    }
E_101ad650:;
    fn_10312090((struct o_10001520_v178 *)arg2, loc_208, arg3, eax, (*out_edx), out_edx);
    loc_1f4 = l_1f4.f_0;
    loc_1f8 = l_1f8.f_0;
    loc_1fc = l_1fc.f_0;
    loc_200 = l_200.f_0;
L_101ad658:;
E_101ad658:;
    *out_ebx = loc_1f4;
    *out_esi = loc_1fc;
    *out_edi = loc_200;
    *out_ebp = loc_1f8;
    return;
}

#undef l_1f0
#undef l_1f4
#undef l_1f8
#undef l_1fc
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_f8
#undef l_f9

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPreParser_FsPreParser_processCommand(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) FsPreParser_FsPreParser_processCommand(((a0) == 0x101ad4cbu ? 1u : (a0) == 0x101ad4dau ? 2u : (a0) == 0x101ad4e8u ? 3u : (a0) == 0x101ad4f6u ? 4u : (a0) == 0x101ad500u ? 5u : (a0) == 0x101ad50du ? 6u : (a0) == 0x101ad513u ? 7u : (a0) == 0x101ad519u ? 8u : (a0) == 0x101ad51eu ? 9u : (a0) == 0x101ad522u ? 10u : (a0) == 0x101ad530u ? 11u : (a0) == 0x101ad53au ? 12u : (a0) == 0x101ad547u ? 13u : (a0) == 0x101ad56eu ? 14u : (a0) == 0x101ad576u ? 15u : (a0) == 0x101ad589u ? 16u : (a0) == 0x101ad5bau ? 17u : (a0) == 0x101ad5d4u ? 18u : (a0) == 0x101ad5e8u ? 19u : (a0) == 0x101ad625u ? 20u : (a0) == 0x101ad637u ? 21u : (a0) == 0x101ad646u ? 22u : (a0) == 0x101ad650u ? 23u : (a0) == 0x101ad658u ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_101ad4b0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
