/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10113d30 */
#define XI_TYPED
#include "FDtXiErrorReportCtrl_ctor_10113d30.h"
#include "FDtXi_fn_10114620_10114620.h"
#include "TextInputFiles_FileMngQueuePath3F4Kind3_101c4900.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#include "XiFileManager_getSysFileSize_101c4b40.h"
#include "XiFileManager_sysFileExists_101c4c70.h"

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
uintptr_t FDtXiErrorReportCtrl_ctor(uint32_t pnx_entry, struct o_10113d30_1 *self, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_10113d30_1 *machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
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
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10113d41;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10113d51;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_10113e10;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_10 = l_10.f_0;
            goto E_10113e2e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_10113e56;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_10113e6d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_10113e86;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_10113e92;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10113ea7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_10113ea9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10113eb7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10113f26;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_10113f58;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_10113f75;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_10113f9b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_10113fae;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_10113fb6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_10113fba;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_10113fdf;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_10113fe5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_10113fed;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_10113ff1;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_10114005;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1011400b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_10114019;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1011401d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10114032;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114060;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    eax = (uintptr_t)(&self->a_0[0].f_8);
    ecx = 0x10u;
L_10113d41:;
E_10113d41:;
    ((struct o_10113d30_v139 *)eax)->f_8 = 0u;
    ((struct o_10113d30_v139 *)eax)->f_0 = 0u;
    ((struct o_10113d30_v139 *)eax)->f_4 = 0u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_10113d30_v139 *)eax) + (1)));
        ecx = (uint32_t)ecx - 1u;
        goto L_10113d41;
    }
E_10113d51:;
    self->f_278 = 0u;
    self->f_27c_2 = (uint16_t)0u;
    self->f_27e_2 = (uint16_t)0u;
    edi = (uintptr_t)(&self->p_280);
    eax = 0u;
    ecx = 0x38u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_24.f_0 = 0u;
    self->f_360 = 0u;
    self->f_364 = (uint16_t)0u;
    self->f_366 = (uint16_t)0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    edi = (uintptr_t)(&self->p_368);
    ecx = 0x38u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = 0u;
    t1 = XI_CALL_AT(-32, (uintptr_t)g_103291d4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    t2 = (uint32_t)(*out_edx);
    self->a_0[0].f_0 = t1;
    self->f_10a = (uint16_t)0u;
    self->f_108 = (uint16_t)0u;
    self->f_230_2 = (uint16_t)0u;
    self->f_232_2 = (uint16_t)0u;
    self->f_450 = (uint8_t)0u;
    self->f_44a = (uint16_t)0u;
    self->f_448 = (uint16_t)0u;
    self->f_278 = 0u;
    self->f_27c_2 = (uint16_t)0u;
    self->f_27e_2 = (uint16_t)0u;
    edi = (uintptr_t)(&self->p_280);
    eax = 0u;
    ecx = 0x38u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_360 = 0u;
    self->f_364 = (uint16_t)0u;
    self->f_366 = (uint16_t)0u;
    edi = (uintptr_t)(&self->p_368);
    ecx = 0x38u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_214)) == 0)
    {
        edx = t2;
    E_10113e10:;
        *((uintptr_t *)&g_104e1958.a_0[0].p_214) = (uintptr_t)self;
        l_10.f_0 = 0u;
        self->f_230_2 = (uint16_t)0u;
        self->f_232_2 = (uint16_t)0u;
        loc_10 = 0u;
    L_10113e2e:;
    E_10113e2e:;
        t3 = self->f_232_2;
        l_24.f_0 = t3;
        l_28.f_0 = (uintptr_t)(&g_1036c084);
        l_2c.f_0 = (uintptr_t)(&self->a_238[0]);
        *out_ebx = (uintptr_t)(&self->f_278);
        *out_eax = t3;
        *out_edx = edx;
        {
            l_24.f_0 = t3;
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            pnx_callee_eax = (*out_eax);
            t4 = ((uint32_t)fn_10312031(-48, 0x0u, (*out_ecx), (uintptr_t)(&self->a_238[0]), (uintptr_t)(&g_1036c084), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->a_238[0]), (uintptr_t)(&g_1036c084)));
        }
        t5 = (uint32_t)(*out_edx);
        l_24.f_0 = (uintptr_t)(&self->a_238[0]);
        *out_edx = t5;
        t6 = g_10662dcc;
        {
            *out_ecx = t6;
            t7 = (uint32_t)(XI_AT(-40) XiFileManager_sysFileExists((*out_eax), out_ecx, out_edx, (uintptr_t)(&self->a_238[0])));
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (((uint8_t)t7) == 0u)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            goto L_10113ea9;
        }
        eax = t7;
        edx = t9;
    E_10113e56:;
        l_24.f_0 = (uintptr_t)(&self->a_238[0]);
        *out_eax = eax;
        *out_edx = edx;
        t10 = g_10662dcc;
        {
            *out_ecx = t10;
            t11 = (XI_AT(-40) XiFileManager_getSysFileSize((*out_eax), out_ecx, out_edx, (uintptr_t)(&self->a_238[0])));
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if ((uint32_t)t11 < 8u)
        {
            eax = t11;
            ecx = t12;
            edx = t13;
            goto L_10113ea9;
        }
        eax = t11;
        edx = t13;
    E_10113e6d:;
        l_24.f_0 = 0u;
        l_28.f_0 = 8u;
        l_2c.f_0 = (uintptr_t)(&l_8);
        l_30.f_0 = (uintptr_t)(&self->a_238[0]);
        *out_eax = eax;
        *out_edx = edx;
        t14 = g_10662dcc;
        {
            *out_ecx = t14;
            t15 = (XI_AT(-52) TextInputFiles_FileMngSubmitPath3F4Kind1((*out_eax), (uintptr_t)(&self->a_238[0]), (uintptr_t)(&l_8), out_ecx, out_edx, 8u, 0u));
        }
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if ((uint32_t)t15 < 8u)
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            goto L_10113ea9;
        }
        edx = t17;
    E_10113e86:;
        if ((uint32_t)l_8.f_0 < (uint32_t)l_10.f_0)
        {
            eax = l_8.f_0;
            ecx = l_10.f_0;
            goto L_10113ea9;
        }
        eax = l_8.f_0;
        ecx = l_10.f_0;
    E_10113e92:;
        self->f_232_2 = (uint16_t)((uint16_t)(self->f_232_2 + 1u));
        l_10.f_0 = eax;
        if (self->f_232_2 < 8u)
        {
            loc_10 = eax;
            goto L_10113e2e;
        }
    E_10113ea7:;
    L_10113eb7:;
    E_10113eb7:;
        t19 = self->f_230_2;
        self->f_232_2 = (uint16_t)((uint16_t)t19);
        l_24.f_0 = (uint32_t)((uint16_t)t19);
        l_28.f_0 = (uintptr_t)(&g_1036c084);
        l_2c.f_0 = (uintptr_t)(&self->a_238[0]);
        self->f_234 = 0u;
        *out_ebx = (uintptr_t)(&self->f_278);
        *out_edx = edx;
        {
            l_24.f_0 = (uint32_t)((uint16_t)t19);
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-48, 0x0u, (*out_ecx), (uintptr_t)(&self->a_238[0]), (uintptr_t)(&g_1036c084), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->a_238[0]), (uintptr_t)(&g_1036c084)));
        }
        t20 = (uint32_t)(*out_edx);
        l_24.f_0 = 0u;
        l_28.f_0 = 0u;
        l_2c.f_0 = (uintptr_t)(&self->a_110[0]);
        l_30.f_0 = (uintptr_t)(&self->a_238[0]);
        *out_edx = t20;
        {
            *out_ecx = g_10662dcc;
            (XI_AT(-52) TextInputFiles_FileMngQueuePath3F4Kind3((*out_eax), (uintptr_t)(&self->a_238[0]), (uintptr_t)(&self->a_110[0]), out_ecx, out_edx, 0u, 0u));
        }
        t21 = (*out_edx);
        self->f_448 = (uint16_t)0u;
        self->f_278 = 0u;
        self->f_27c_2 = (uint16_t)0u;
        self->f_27e_2 = (uint16_t)0u;
        l_c.f_0 = 0u;
        edi = (uintptr_t)(&self->p_280);
        eax = 0u;
        ecx = 0x38u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_10.f_0 = 0u;
        self->f_44a = (uint16_t)0u;
        edx = t21;
        loc_c = 0u;
        loc_10 = 0u;
    L_10113f26:;
    E_10113f26:;
        t22 = self->f_44a;
        l_24.f_0 = t22;
        l_28.f_0 = (uintptr_t)(&g_1036c078);
        l_2c.f_0 = (uintptr_t)(&self->f_450);
        *out_ebx = (uintptr_t)(&self->f_278);
        *out_eax = eax;
        *out_edx = edx;
        {
            l_24.f_0 = t22;
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            pnx_callee_eax = (*out_eax);
            t23 = ((uint32_t)fn_10312031(-48, 0x0u, (*out_ecx), (uintptr_t)(&self->f_450), (uintptr_t)(&g_1036c078), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->f_450), (uintptr_t)(&g_1036c078)));
        }
        t24 = (uint32_t)(*out_edx);
        l_24.f_0 = (uintptr_t)(&self->f_450);
        *out_edx = t24;
        t25 = g_10662dcc;
        {
            *out_ecx = t25;
            t26 = (XI_AT(-40) XiFileManager_sysFileExists((*out_eax), out_ecx, out_edx, (uintptr_t)(&self->f_450)));
        }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        if (((uint8_t)t26) == 0u)
        {
            eax = t26;
            ecx = t27;
            edx = t28;
            goto L_10114005;
        }
        edx = t28;
    E_10113f58:;
        l_24.f_0 = (uintptr_t)(&self->f_450);
        *out_eax = (uintptr_t)(&self->f_450);
        *out_edx = edx;
        t29 = g_10662dcc;
        {
            *out_ecx = t29;
            t30 = (XI_AT(-40) XiFileManager_getSysFileSize((*out_eax), out_ecx, out_edx, (uintptr_t)(&self->f_450)));
        }
        t31 = (*out_ecx);
        t32 = (*out_edx);
        if ((uint32_t)t30 < 0xe8u)
        {
            eax = t30;
            ecx = t31;
            edx = t32;
            goto L_10114005;
        }
        edx = t32;
    E_10113f75:;
        l_24.f_0 = 0u;
        l_28.f_0 = 0xe8u;
        l_2c.f_0 = (uintptr_t)(&self->f_360);
        l_30.f_0 = (uintptr_t)(&self->f_450);
        *out_eax = (uintptr_t)(&self->f_450);
        *out_edx = edx;
        t33 = g_10662dcc;
        {
            *out_ecx = t33;
            t34 = (XI_AT(-52) TextInputFiles_FileMngSubmitPath3F4Kind1((*out_eax), (uintptr_t)(&self->f_450), (uintptr_t)(&self->f_360), out_ecx, out_edx, 0xe8u, 0u));
        }
        t35 = (*out_ecx);
        t36 = (*out_edx);
        if ((uint32_t)t34 < 0xe8u)
        {
            eax = t34;
            ecx = t35;
            edx = t36;
            goto L_10114005;
        }
        eax = t34;
        edx = t36;
    E_10113f9b:;
        l_24.f_0 = 0xe8u;
        l_28.f_0 = (uintptr_t)(&self->f_360);
        *out_ecx = (uintptr_t)self;
        *out_edx = edx;
        t37 = FDtXi_fn_10114620((struct o_1004e8d0_v14858 *)(&self->f_360), 0xe8u);
        t38 = (*out_ecx);
        t39 = (*out_edx);
        if (((uint16_t)t37) != 0xffffu)
        {
            eax = t37;
            ecx = t38;
            edx = t39;
            goto L_10114005;
        }
        edx = t39;
    E_10113fae:;
        if ((uint32_t)self->f_360 < (uint32_t)self->f_278)
        {
            eax = self->f_360;
            ecx = self->f_278;
        E_10113fdf:;
            if (l_c.f_0 != 0u)
            {
                loc_10 = l_10.f_0;
                loc_c = l_c.f_0;
            }
            else
            {
            E_10113fe5:;
                if (l_10.f_0 == 0)
                {
                    ecx = l_10.f_0;
                    goto L_10113ff1;
                }
                ecx = l_10.f_0;
            E_10113fed:;
                if ((uint32_t)eax >= (uint32_t)ecx)
                {
                    loc_10 = l_10.f_0;
                    loc_c = l_c.f_0;
                    goto L_1011401d;
                }
            L_10113ff1:;
            E_10113ff1:;
                l_10.f_0 = eax;
                t41 = self->f_44a;
                self->f_448 = (uint16_t)((uint16_t)t41);
                edx = ((uint32_t)edx & 0xffff0000u) | t41;
                loc_10 = eax;
                loc_c = l_c.f_0;
            }
        }
        else
        {
            eax = self->f_360;
            ecx = self->f_278;
        E_10113fb6:;
            if ((uintptr_t)(&self->f_278) == (uintptr_t)(&self->f_360))
            {
                loc_10 = l_10.f_0;
                loc_c = l_c.f_0;
            }
            else
            {
            E_10113fba:;
                self->f_278 = eax;
                t40 = self->f_364;
                self->f_27c_2 = (uint16_t)((uint16_t)t40);
                self->f_27e_2 = (uint16_t)self->f_366;
                esi = (uintptr_t)(&self->p_368);
                edi = (uintptr_t)(&self->p_280);
                ecx = 0x38u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                edx = eax;
                eax = ((uint32_t)eax & 0xffff0000u) | t40;
                loc_10 = l_10.f_0;
                loc_c = l_c.f_0;
            }
        }
    L_1011401d:;
    E_1011401d:;
        self->f_44a = (uint16_t)((uint16_t)(self->f_44a + 1u));
        if (self->f_44a < 8u)
        {
            goto L_10113f26;
        }
    E_10114032:;
        t44 = self->f_448;
        self->f_44c = 0u;
        self->f_44a = (uint16_t)((uint16_t)t44);
        l_24.f_0 = (uint32_t)((uint16_t)t44);
        l_28.f_0 = (uintptr_t)(&g_1036c078);
        l_2c.f_0 = (uintptr_t)(&self->f_450);
        *out_ebx = (uintptr_t)(&self->f_278);
        {
            l_24.f_0 = (uint32_t)((uint16_t)t44);
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-48, 0x0u, (*out_ecx), (uintptr_t)(&self->f_450), (uintptr_t)(&g_1036c078), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->f_450), (uintptr_t)(&g_1036c078)));
        }
    }
E_10114060:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return (uintptr_t)self;
L_10113ea9:;
E_10113ea9:;
    t18 = self->f_232_2;
    self->f_230_2 = (uint16_t)((uint16_t)t18);
    edx = ((uint32_t)edx & 0xffff0000u) | t18;
    goto L_10113eb7;
L_10114005:;
E_10114005:;
    if (l_c.f_0 == 0u)
    {
    E_1011400b:;
        t42 = self->f_44a;
        self->f_448 = (uint16_t)((uint16_t)t42);
        eax = ((uint32_t)eax & 0xffff0000u) | t42;
    }
E_10114019:;
    t43 = l_c.f_0 + 1u;
    l_c.f_0 = t43;
    loc_10 = l_10.f_0;
    loc_c = t43;
    goto L_1011401d;
    return 0u;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiErrorReportCtrl_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) FDtXiErrorReportCtrl_ctor(((a0) == 0x10113d41u ? 1u : (a0) == 0x10113d51u ? 2u : (a0) == 0x10113e10u ? 3u : (a0) == 0x10113e2eu ? 4u : (a0) == 0x10113e56u ? 5u : (a0) == 0x10113e6du ? 6u : (a0) == 0x10113e86u ? 7u : (a0) == 0x10113e92u ? 8u : (a0) == 0x10113ea7u ? 9u : (a0) == 0x10113ea9u ? 10u : (a0) == 0x10113eb7u ? 11u : (a0) == 0x10113f26u ? 12u : (a0) == 0x10113f58u ? 13u : (a0) == 0x10113f75u ? 14u : (a0) == 0x10113f9bu ? 15u : (a0) == 0x10113faeu ? 16u : (a0) == 0x10113fb6u ? 17u : (a0) == 0x10113fbau ? 18u : (a0) == 0x10113fdfu ? 19u : (a0) == 0x10113fe5u ? 20u : (a0) == 0x10113fedu ? 21u : (a0) == 0x10113ff1u ? 22u : (a0) == 0x10114005u ? 23u : (a0) == 0x1011400bu ? 24u : (a0) == 0x10114019u ? 25u : (a0) == 0x1011401du ? 26u : (a0) == 0x10114032u ? 27u : (a0) == 0x10114060u ? 28u : 0u), (struct o_10113d30_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10113d30_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
