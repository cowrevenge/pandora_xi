/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2b60 */
#define XI_TYPED
#include "XiFileImpl_list_directory_101c2b60.h"
#include "XiFileImpl_fileThreadResume_101c33f0.h"
#include "XiFileImpl_fileThreadStop_101c33e0.h"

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
uint32_t XiFileImpl_list_directory(uint32_t pnx_entry, struct o_101c2b60_1 *self, uintptr_t arg1, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, struct o_101c2b60_1 *machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_360 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-864)))
#define l_35c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-860)))
#define l_358 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-856)))
#define l_354 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-852)))
#define l_350 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-848)))
#define l_34c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-844)))
#define l_348 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-840)))
#define l_344 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-836)))
#define l_340 (*(struct o_100f1f00_v251 *)(uintptr_t)(xi_my + (-832)))
#define l_240 (*(struct o_101c2b60_v177 *)(uintptr_t)(xi_my + (-576)))
#else
    struct o_10005a40_v6732 l_360;
    struct o_10005a40_v6732 l_35c;
    struct o_10005a40_v6732 l_358;
    struct o_10005a40_v6732 l_354;
    struct o_10005a40_v6732 l_350;
    struct o_10005a40_v6732 l_34c;
    struct o_100013c0_t3 l_348;
    struct o_100013c0_t3 l_344;
    struct o_100f1f00_v251 l_340;
    struct o_101c2b60_v177 l_240;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_350.f_0;
            in_esi = l_34c.f_0;
            in_ebp = l_348.f_0;
            *out_ebp = l_348.f_0;
            *out_edi = l_350.f_0;
            *out_esi = l_34c.f_0;
            goto E_101c2b7c;
        case 2:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_350.f_0;
            in_esi = l_34c.f_0;
            in_ebp = l_348.f_0;
            *out_ebp = l_348.f_0;
            *out_edi = l_350.f_0;
            *out_esi = l_34c.f_0;
            goto E_101c2b98;
        case 3:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2bb1;
        case 4:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2bef;
        case 5:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2bf5;
        case 6:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2c03;
        case 7:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2c0b;
        case 8:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2c0f;
        case 9:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2c19;
        case 10:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2c23;
        case 11:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2c27;
        case 12:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2c2c;
        case 13:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2c30;
        case 14:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2c3f;
        case 15:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2c46;
        case 16:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            cf = in_cf;
            goto E_101c2c5c;
        default:
            break;
    }
    l_344.f_0 = in_ebx;
    l_348.f_0 = in_ebp;
    l_34c.f_0 = in_esi;
    l_350.f_0 = in_edi;
    if (self->f_d0 == 0u)
    {
    E_101c2b98:;
        l_354.f_0 = (uintptr_t)(&self->p_1f4);
        l_358.f_0 = (uintptr_t)(&g_1037cbb4);
        l_35c.f_0 = (uintptr_t)(&l_340);
        *out_ecx = (uintptr_t)(&l_340);
        {
            l_354.f_0 = (uintptr_t)(&self->p_1f4);
            l_350.f_0 = in_edi;
            l_34c.f_0 = in_esi;
            pnx_callee_eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ((uint32_t)fn_10312031(-864, 0x0u, (*out_ecx), (uintptr_t)(&l_340), (uintptr_t)(&g_1037cbb4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_340), (uintptr_t)(&g_1037cbb4)));
        }
        t2 = (*out_ecx);
        ecx = t2;
    }
    else
    {
    E_101c2b7c:;
        l_354.f_0 = (uintptr_t)(&self->p_1f4);
        l_358.f_0 = (uintptr_t)(&self->f_d0);
        l_35c.f_0 = (uintptr_t)(&g_1037cbbc);
        l_360.f_0 = (uintptr_t)(&l_340);
        *out_ecx = (uintptr_t)(&self->p_1f4);
        {
            l_358.f_0 = (uintptr_t)(&self->f_d0);
            l_354.f_0 = (uintptr_t)(&self->p_1f4);
            l_350.f_0 = in_edi;
            pnx_callee_eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ((uint32_t)fn_10312031(-868, 0x0u, (*out_ecx), (uintptr_t)(&l_340), (uintptr_t)(&g_1037cbbc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_340), (uintptr_t)(&g_1037cbbc)));
        }
        t1 = (*out_ecx);
        ecx = t1;
    }
E_101c2bb1:;
    l_354.f_0 = arg1;
    l_358.f_0 = (uintptr_t)(&g_1036f1a0);
    l_35c.f_0 = (uintptr_t)(((struct o_10004f10_18 *)&l_240.p_140));
    *out_eax = (uintptr_t)(((struct o_10004f10_18 *)&l_240.p_140));
    *out_edx = arg1;
    {
        l_354.f_0 = arg1;
        l_350.f_0 = l_350.f_0;
        l_34c.f_0 = l_34c.f_0;
        pnx_callee_eax = (*out_eax);
        t3 = ((uint32_t)fn_10312031(-864, 0x0u, (*out_ecx), (uintptr_t)(((struct o_10004f10_18 *)&l_240.p_140)), (uintptr_t)(&g_1036f1a0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((struct o_10004f10_18 *)&l_240.p_140)), (uintptr_t)(&g_1036f1a0)));
    }
    t4 = (uint32_t)(*out_edx);
    {
        *out_ecx = (uintptr_t)self;
        t5 = XiFileImpl_fileThreadStop((*out_eax), out_ecx, out_edx);
    }
    l_354.f_0 = (uintptr_t)(&l_240);
    l_358.f_0 = (uintptr_t)(&l_340);
    *out_ecx = (uintptr_t)(&l_240);
    *out_edx = (uintptr_t)(&l_340);
    t6 = XI_CALL_AT(-848, (uintptr_t)g_10329128, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_340), (uintptr_t)(&l_240));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0xffffffffu)
    {
        eax = t6;
        edx = t8;
        goto L_101c2c46;
    }
    ecx = t7;
    edx = t8;
    ebp = t6;
E_101c2bef:;
    ebx = g_10329120;
L_101c2bf5:;
E_101c2bf5:;
    eax = (uintptr_t)(((struct o_10004f10_18 *)&l_240.p_2c));
    esi = (uintptr_t)(((struct o_10004f10_18 *)&l_240.p_140));
L_101c2c03:;
E_101c2c03:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
        goto L_101c2c27;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
E_101c2c0b:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_101c2c23;
    }
E_101c2c0f:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
        goto L_101c2c27;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
E_101c2c19:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_101c2c03;
    }
L_101c2c23:;
E_101c2c23:;
    eax = 0u;
L_101c2c2c:;
E_101c2c2c:;
    if (eax == 0)
    {
        goto L_101c2c5c;
    }
E_101c2c30:;
    l_354.f_0 = (uintptr_t)(&l_240);
    l_358.f_0 = ebp;
    *out_eax = (uintptr_t)(&l_240);
    *out_edx = edx;
    t9 = XI_CALL_AT(-848, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)ebp, (uintptr_t)(&l_240));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 != 0)
    {
        ecx = t10;
        edx = t11;
        goto L_101c2bf5;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_101c2c3f:;
    l_354.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t12 = XI_CALL_AT(-848, (uintptr_t)g_1032911c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
L_101c2c46:;
E_101c2c46:;
    *out_eax = eax;
    {
        *out_ecx = (uintptr_t)self;
        t17 = XiFileImpl_fileThreadResume((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_344.f_0;
    *out_esi = l_34c.f_0;
    *out_edi = l_350.f_0;
    *out_ebp = l_348.f_0;
    return t17 & 0xffffff00u;
L_101c2c27:;
E_101c2c27:;
    eax = ((-cf) + 1u) - cf;
    goto L_101c2c2c;
L_101c2c5c:;
E_101c2c5c:;
    l_354.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    t14 = XI_CALL_AT(-848, (uintptr_t)g_1032911c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp);
    t15 = (*out_edx);
    {
        *out_ecx = (uintptr_t)self;
        t16 = XiFileImpl_fileThreadResume((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_344.f_0;
    *out_esi = l_34c.f_0;
    *out_edi = l_350.f_0;
    *out_ebp = l_348.f_0;
    return (t16 & 0xffffff00u) | 1u;
}

#undef fn_10312031
#undef l_240
#undef l_340
#undef l_344
#undef l_348
#undef l_34c
#undef l_350
#undef l_354
#undef l_358
#undef l_35c
#undef l_360

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_list_directory(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) XiFileImpl_list_directory(((a0) == 0x101c2b7cu ? 1u : (a0) == 0x101c2b98u ? 2u : (a0) == 0x101c2bb1u ? 3u : (a0) == 0x101c2befu ? 4u : (a0) == 0x101c2bf5u ? 5u : (a0) == 0x101c2c03u ? 6u : (a0) == 0x101c2c0bu ? 7u : (a0) == 0x101c2c0fu ? 8u : (a0) == 0x101c2c19u ? 9u : (a0) == 0x101c2c23u ? 10u : (a0) == 0x101c2c27u ? 11u : (a0) == 0x101c2c2cu ? 12u : (a0) == 0x101c2c30u ? 13u : (a0) == 0x101c2c3fu ? 14u : (a0) == 0x101c2c46u ? 15u : (a0) == 0x101c2c5cu ? 16u : 0u), (struct o_101c2b60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (struct o_101c2b60_1 *)(uintptr_t)(a10), (struct o_10004f10_18 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
