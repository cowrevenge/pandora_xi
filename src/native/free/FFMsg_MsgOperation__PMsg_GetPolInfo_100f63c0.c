/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f63c0 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_GetPolInfo_100f63c0.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "sqPlayOnlineGetCharacterInfo_1030ffe1.h"
#include "sqPlayOnlineGetCurrentContentsClass_1031012b.h"

uint32_t FFMsg_MsgOperation__PMsg_GetPolInfo(uint32_t pnx_entry, struct o_100f63c0_1 *arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, struct o_10038720_11 *machine_edi, struct o_10038720_11 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uint8_t *)(uintptr_t)(xi_my + (-104)))
#define l_66 (*(uint16_t *)(uintptr_t)(xi_my + (-102)))
#define l_58 (*(uintptr_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10004f10_18 *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_100013c0_t3 l_80;
    struct o_10010020_4 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    uint8_t l_68;
    uint16_t l_66;
    uintptr_t l_58;
    uint32_t l_54;
    struct o_10004f10_18 l_50;
#endif
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_10038720_11 *t2;
    struct o_100f4dd0_v54 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100f63d1;
        case 2:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100f63e1;
        case 3:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100f63e3;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100f63f3;
        case 5:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100f63fa;
        case 6:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100f6407;
        case 7:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100f6414;
        case 8:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100f6426;
        case 9:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100f642b;
        case 10:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            goto E_100f642d;
        case 11:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f643f;
        case 12:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f6446;
        case 13:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f6452;
        case 14:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f6458;
        case 15:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f6460;
        case 16:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f6464;
        case 17:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f646e;
        case 18:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f6478;
        case 19:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f647c;
        case 20:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f6481;
        case 21:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f6485;
        case 22:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f648b;
        case 23:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f648d;
        case 24:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            goto E_100f649e;
        case 25:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_100f64ab;
        case 26:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100f64c5;
        case 27:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100f64e0;
        case 28:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100f64ed;
        default:
            break;
    }
    l_6c.f_0 = in_ebx;
    l_70.f_0 = in_ebp;
    l_74.f_0 = in_esi;
    l_78.f_0 = in_edi;
    if (g_103601bc == 0)
    {
        ecx = g_103601bc;
    E_100f63e1:;
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        ecx = g_103601bc;
    E_100f63d1:;
        t1 = ((struct o_100f4dd0_v54 *)ecx)->f_80;
        l_7c.f_0 = t1;
        *out_eax = t1;
        *out_ecx = (uintptr_t)((struct o_100f4dd0_v54 *)ecx);
        *out_edx = in_edx;
        t2 = ((struct o_10038720_11 *)NT_SYS_getChrName(t1, (*out_eax), out_ecx, out_edx));
        t3 = ((struct o_100f4dd0_v54 *)(*out_ecx));
        t4 = (*out_edx);
        ecx = (uintptr_t)t3;
        edx = t4;
        edi = (uintptr_t)t2;
    }
E_100f63e3:;
    if (arg2 > 3u)
    {
        goto L_100f64ed;
    }
E_100f63f3:;
    switch (arg2)
    {
        case 3:
            goto L_100f63fa;
        case 0:
            goto L_100f6407;
        case 1:
            goto L_100f6414;
        case 2:
            goto L_100f64e0;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f63fa:;
E_100f63fa:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return 3u;
L_100f6407:;
E_100f6407:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return 0x16u;
L_100f6414:;
E_100f6414:;
    arg1->f_d8 = 0xfffffffeu;
    if (edi == 0)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_100f649e;
    }
E_100f6426:;
    if (((struct o_10038720_v130 *)edi)->f_0_1 == 0u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_100f649e;
    }
E_100f642b:;
    ebp = 0u;
    loc_6c = in_ebx;
    loc_70 = in_ebp;
    loc_74 = in_esi;
    loc_78 = in_edi;
L_100f642d:;
E_100f642d:;
    l_7c.f_0 = (uintptr_t)(&l_68);
    l_80.f_0 = ebp;
    *out_eax = (uintptr_t)(&l_68);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t6 = sqPlayOnlineGetCharacterInfo(((void *)(*out_ecx)), (*out_edx));
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    if (((int32_t)t6) < 0)
    {
        ecx = (uintptr_t)t7;
        edx = t8;
        goto L_100f6485;
    }
    eax = t6;
    ecx = (uintptr_t)t7;
    edx = t8;
E_100f643f:;
    if (!(l_68 & 1u))
    {
        goto L_100f6485;
    }
E_100f6446:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = sqPlayOnlineGetCurrentContentsClass((void *)(*out_ecx), (*out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint16_t)t9) != l_66)
    {
        ecx = t10;
        edx = t11;
        goto L_100f6485;
    }
    ecx = t10;
    edx = t11;
E_100f6452:;
    eax = (uintptr_t)(&l_50);
    esi = (uintptr_t)((struct o_10038720_11 *)edi);
L_100f6458:;
E_100f6458:;
    if ((*((uint8_t *)eax)) != ((struct o_10038720_v130 *)esi)->f_0_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < ((struct o_10038720_v130 *)esi)->f_0_1;
        goto L_100f647c;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
E_100f6460:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_100f6478;
    }
E_100f6464:;
    if (((struct o_1003e640_0 *)eax)->f_1 != ((struct o_100f63c0_v388 *)esi)->f_1_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
        cf = ((struct o_1003e640_0 *)eax)->f_1 < ((struct o_100f63c0_v388 *)esi)->f_1_1;
        goto L_100f647c;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
E_100f646e:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_100f6458;
    }
L_100f6478:;
E_100f6478:;
    eax = 0u;
L_100f6481:;
E_100f6481:;
    if (eax == 0)
    {
        goto L_100f648d;
    }
L_100f6485:;
E_100f6485:;
    if (((int32_t)(ebp + 1u)) < 64)
    {
        ebp = ebp + 1u;
        loc_6c = l_6c.f_0;
        loc_70 = l_70.f_0;
        loc_74 = l_74.f_0;
        loc_78 = l_78.f_0;
        goto L_100f642d;
    }
E_100f648b:;
L_100f64c5:;
E_100f64c5:;
    *out_ebx = l_6c.f_0;
    *out_esi = l_74.f_0;
    *out_edi = l_78.f_0;
    *out_ebp = l_70.f_0;
    *out_edx = (uint32_t)edx;
    return ((-((arg1->f_d8 + 2u) != 0u)) & 0x10u) + 7u;
L_100f647c:;
E_100f647c:;
    eax = ((-cf) + 1u) - cf;
    goto L_100f6481;
L_100f648d:;
E_100f648d:;
    t12 = l_58;
    if (((uint32_t)t12 & 0x8000u) != 0u)
    {
        ecx = t12;
        zf = ((uint32_t)t12 & 0x8000u) == 0u;
        sf = ((int32_t)((uint32_t)t12 & 0x8000u)) < 0;
        goto L_100f64ab;
    }
    edx = 0u;
    loc_6c = l_6c.f_0;
    loc_70 = l_70.f_0;
    loc_74 = l_74.f_0;
    loc_78 = l_78.f_0;
L_100f649e:;
E_100f649e:;
    *out_ebx = loc_6c;
    *out_esi = loc_74;
    *out_edi = loc_78;
    *out_ebp = loc_70;
    *out_edx = (uint32_t)edx;
    return 7u;
L_100f64ab:;
E_100f64ab:;
    t13 = l_54;
    arg1->f_d8 = ebp;
    eax = t13;
    cf = 0u;
    pf = PARITY(0u);
    of = 0u;
    {
        {
            uint32_t c = 0x10u & 31u;
            if (c)
            {
                uintptr_t a = ecx;
                uint32_t b = (uint32_t)eax;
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
    arg1->f_d4 = (uint32_t)((uint32_t)ecx & 0x3fu);
    edx = 0u;
    goto L_100f64c5;
L_100f64e0:;
E_100f64e0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return 6u;
L_100f64ed:;
E_100f64ed:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return 0x15u;
}

#undef l_50
#undef l_54
#undef l_58
#undef l_66
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_GetPolInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a16) FFMsg_MsgOperation__PMsg_GetPolInfo(((a0) == 0x100f63d1u ? 1u : (a0) == 0x100f63e1u ? 2u : (a0) == 0x100f63e3u ? 3u : (a0) == 0x100f63f3u ? 4u : (a0) == 0x100f63fau ? 5u : (a0) == 0x100f6407u ? 6u : (a0) == 0x100f6414u ? 7u : (a0) == 0x100f6426u ? 8u : (a0) == 0x100f642bu ? 9u : (a0) == 0x100f642du ? 10u : (a0) == 0x100f643fu ? 11u : (a0) == 0x100f6446u ? 12u : (a0) == 0x100f6452u ? 13u : (a0) == 0x100f6458u ? 14u : (a0) == 0x100f6460u ? 15u : (a0) == 0x100f6464u ? 16u : (a0) == 0x100f646eu ? 17u : (a0) == 0x100f6478u ? 18u : (a0) == 0x100f647cu ? 19u : (a0) == 0x100f6481u ? 20u : (a0) == 0x100f6485u ? 21u : (a0) == 0x100f648bu ? 22u : (a0) == 0x100f648du ? 23u : (a0) == 0x100f649eu ? 24u : (a0) == 0x100f64abu ? 25u : (a0) == 0x100f64c5u ? 26u : (a0) == 0x100f64e0u ? 27u : (a0) == 0x100f64edu ? 28u : 0u), (struct o_100f63c0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (struct o_10038720_11 *)(uintptr_t)(a14), (struct o_10038720_11 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
