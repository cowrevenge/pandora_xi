/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102271d0 */
#define XI_TYPED
#include "MenuPanels_LoadNamedEntries_102271d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_GetDMsgTable_10257850.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_EntriesSetCount_101c5a30.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

/* not converted yet: TextInputFiles_AllocEntries */
#ifdef XI_JUDGE32
#include "TextInputFiles_AllocEntries_101c59b0.h"
#ifdef XI_STACK
#define TextInputFiles_AllocEntries(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(TextInputFiles_AllocEntries)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define TextInputFiles_AllocEntries(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(TextInputFiles_AllocEntries)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t TextInputFiles_AllocEntries(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_AllocEntries(sp, ...) (TextInputFiles_AllocEntries)(__VA_ARGS__)
#endif
/* not converted yet: DmsgText_Bind */
#ifdef XI_JUDGE32
#include "DmsgText_Bind_102579d0.h"
#ifdef XI_STACK
#define DmsgText_Bind(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(DmsgText_Bind)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define DmsgText_Bind(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(DmsgText_Bind)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t DmsgText_Bind(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define DmsgText_Bind(sp, ...) (DmsgText_Bind)(__VA_ARGS__)
#endif
uintptr_t MenuPanels_LoadNamedEntries(uint32_t pnx_entry, struct o_102271d0_1 *self, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10153ef0_v30 *machine_ebx, struct o_102271d0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10153ef0_v30 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_10153ef0_v30 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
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
            ecx = (uintptr_t)((struct o_1007a4c0_v232 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10227212;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007a4c0_v232 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10227232;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007a4c0_v232 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022723e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007a4c0_v232 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10227246;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007a4c0_v232 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022724a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007a4c0_v232 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10227254;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007a4c0_v232 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022725e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007a4c0_v232 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10227262;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007a4c0_v232 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10227267;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007a4c0_v232 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022726b;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007a4c0_v232 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10227274;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((uint32_t)TextInputFiles_AllocEntries(-24, 0x0u, (uintptr_t)(&self->p_14), 0x4au, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    t4 = Scene_GetTableValue(0x3au, t3, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    TextInputFiles_EntriesSetCount((struct o_1003b210_v268 *)(&self->p_14), t4);
    t6 = 0u;
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    t9 = Scene_GetTableValue(0x5cu, t8, out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = g_10662dcc;
    t12 = (XI_AT(-24) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)t11, t9, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((int32_t)t12) < 0)
    {
        eax = t12;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        ebp = t12;
        esi = t9;
    E_10227212:;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t15 = ((struct o_10153ef0_v30 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(ebp), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t16 = (*out_edx);
        self->f_10 = t15;
        *out_edx = t16;
        t17 = g_10662dcc;
        {
            pnx_callee_eax = (*out_eax);
            t18 = (XI_AT(-36) TextInputFiles_ForwardOrExit(0u, (struct o_101c4680_0 *)t17, 0u, esi, (uintptr_t)t15, ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (((int32_t)t18) < 0)
        {
            eax = t18;
        }
        else
        {
            eax = t18;
            ecx = t19;
            edx = t20;
        E_10227232:;
            *out_eax = eax;
            *out_edx = edx;
            t21 = self->f_10;
            {
                pnx_callee_eax = (*out_eax);
                t22 = (DmsgText_GetDMsgTable(&pnx_callee_eax), pnx_callee_eax);
            }
            t23 = (*out_edx);
            eax = t22;
            ecx = (uintptr_t)t21;
            edx = t23;
            ebx = (uintptr_t)t21;
            esi = t22;
        L_1022723e:;
        E_1022723e:;
            if (((struct o_1007a4c0_2 *)ecx)->f_0_1 != (*((uint8_t *)esi)))
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1007a4c0_2 *)ecx)->f_0_1;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1007a4c0_2 *)ecx)->f_0_1;
                cf = ((struct o_1007a4c0_2 *)ecx)->f_0_1 < (*((uint8_t *)esi));
                goto L_10227262;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1007a4c0_2 *)ecx)->f_0_1;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1007a4c0_2 *)ecx)->f_0_1;
        E_10227246:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_1022725e;
            }
        E_1022724a:;
            if (((struct o_1008b2b0_v122 *)ecx)->f_1_1 != ((struct o_1003e640_0 *)esi)->f_1)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008b2b0_v122 *)ecx)->f_1_1;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1008b2b0_v122 *)ecx)->f_1_1;
                cf = ((struct o_1008b2b0_v122 *)ecx)->f_1_1 < ((struct o_1003e640_0 *)esi)->f_1;
                goto L_10227262;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008b2b0_v122 *)ecx)->f_1_1;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1008b2b0_v122 *)ecx)->f_1_1;
        E_10227254:;
            if (((uint8_t)eax) != 0u)
            {
                ecx = (uint32_t)ecx + 2u;
                esi = (uint32_t)esi + 2u;
                goto L_1022723e;
            }
        L_1022725e:;
        E_1022725e:;
            eax = 0u;
        L_10227267:;
        E_10227267:;
            if (eax == 0)
            {
            E_1022726b:;
                *out_ebx = ebx;
                *out_eax = eax;
                {
                    l_14.f_0 = ebp;
                    pnx_callee_eax = (*out_eax);
                    t24 = DmsgText_Bind(-28, 0x0u, (uintptr_t)self, ebx, in_cf, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                }
                eax = t24;
            }
        }
    }
E_10227274:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_10227262:;
E_10227262:;
    eax = ((-cf) + 1u) - cf;
    goto L_10227267;
    return 0u;
}

#undef TextInputFiles_AllocEntries
#undef DmsgText_Bind
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_LoadNamedEntries(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) MenuPanels_LoadNamedEntries(((a0) == 0x10227212u ? 1u : (a0) == 0x10227232u ? 2u : (a0) == 0x1022723eu ? 3u : (a0) == 0x10227246u ? 4u : (a0) == 0x1022724au ? 5u : (a0) == 0x10227254u ? 6u : (a0) == 0x1022725eu ? 7u : (a0) == 0x10227262u ? 8u : (a0) == 0x10227267u ? 9u : (a0) == 0x1022726bu ? 10u : (a0) == 0x10227274u ? 11u : 0u), (struct o_102271d0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10153ef0_v30 *)(uintptr_t)(a9), (struct o_102271d0_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
