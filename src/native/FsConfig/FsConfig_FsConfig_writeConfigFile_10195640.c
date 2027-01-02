/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195640 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsConfig_FsConfig_writeConfigFile_10195640.h"
#include "FsConfig_fn_101958c0_101958c0.h"
#include "pol_viewer_api_slot_e2c_10310e30.h"
#include "pol_viewer_api_slot_e30_10310e3b.h"
#include "pol_viewer_api_slot_e34_10310e46.h"
#include "pol_viewer_api_slot_e38_10310e51.h"
#include "pol_viewer_api_slot_e3c_10310e5c.h"

/* not converted yet: FsConfig_changeConfig */
#ifdef XI_JUDGE32
#include "FsConfig_changeConfig_101957b0.h"
#ifdef XI_STACK
#define FsConfig_changeConfig(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(FsConfig_changeConfig)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define FsConfig_changeConfig(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(FsConfig_changeConfig)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t FsConfig_changeConfig(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define FsConfig_changeConfig(sp, ...) (FsConfig_changeConfig)(__VA_ARGS__)
#endif
uint32_t FsConfig_FsConfig_writeConfigFile(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1019564e;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10195656;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_1019565c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_10195660;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_10195666;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_1019566b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_1019566f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_10195671;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_10195675;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_10195677;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_1019567a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10195687;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10195696;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10195698;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_1019569d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_101956ac;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_101956b7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_101956bc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_101956c1;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_101956c6;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_101956ca;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_101956cc;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_101956d0;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_101956d2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_101956d7;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_101956e0;
        default:
            break;
    }
    if (((struct o_10195640_1 *)self)->f_8 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_10195640_1 *)self)->f_8;
        goto L_10195656;
    }
E_1019564e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_10195656:;
E_10195656:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = pol_viewer_api_slot_e2c((void *)(*out_ecx), (*out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1019565c:;
    if (eax == 0)
    {
        ebp = 0xffffffffu;
    }
    else
    {
    E_10195660:;
        ebx = g_103290f8;
    L_10195666:;
    E_10195666:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t4 = pol_viewer_api_slot_e30(((void *)(*out_ecx)), (*out_edx));
        t5 = (uintptr_t)((void *)(*out_ecx));
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    E_1019566b:;
        if (((int32_t)eax) < 0)
        {
            ebp = 0xffffffffu;
            goto L_101956d7;
        }
        zf = eax == 0;
        sf = ((int32_t)eax) < 0;
    E_1019566f:;
        if (!zf && !sf)
        {
            goto L_10195677;
        }
    E_10195671:;
        *out_eax = eax;
        *out_edx = edx;
        t7 = XI_CALL_AT(-12, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
        t8 = ((void *)(*out_ecx));
        t9 = (*out_edx);
        eax = t7;
        ecx = (uintptr_t)t8;
        edx = t9;
    E_10195675:;
        goto L_10195666;
    }
L_101956d7:;
E_101956d7:;
    ((struct o_10195640_1 *)self)->f_8 = (uint8_t)0u;
    pol_viewer_api_slot_e3c(((void *)(*out_ecx)), (*out_edx));
E_101956e0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ebp;
L_10195677:;
E_10195677:;
    esi = 0u;
L_1019567a:;
E_1019567a:;
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_10195640_1 *)self)->a_0[1].f_0) + XI_BY(0xc, 0x10) + ((int32_t)((uint32_t)esi))))) != 1u)
    {
        eax = (uintptr_t)(((unsigned char *)(((struct o_10195640_1 *)self)->a_0[1].f_0) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        ecx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_10195640_1 *)self)->a_0[1].f_0) + XI_BY(0xc, 0x10) + ((int32_t)((uint32_t)esi))));
    E_10195698:;
        if (ecx == 2u)
        {
        E_1019569d:;
            t14 = ((struct o_10195640_v258 *)eax)->f_8;
            *out_eax = (uintptr_t)(&((struct o_10195640_v258 *)eax)->p_10);
            *out_ecx = self;
            *out_edx = t14;
            {
                pnx_callee_eax = (*out_eax);
                t15 = (FsConfig_fn_101958c0((uintptr_t)(&((struct o_10195640_v258 *)eax)->p_10), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
        }
    }
    else
    {
        eax = (uintptr_t)(((unsigned char *)(((struct o_10195640_1 *)self)->a_0[1].f_0) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    E_10195687:;
        t10 = ((struct o_10195640_v271 *)eax)->f_8;
        *out_eax = (uintptr_t)(&((struct o_10195640_v271 *)eax)->p_10);
        *out_ecx = self;
        *out_edx = edx;
        {
            l_14.f_0 = t10;
            pnx_callee_eax = (*out_eax);
            t11 = ((uint32_t)FsConfig_changeConfig(-28, 0x0u, (uintptr_t)(&((struct o_10195640_v271 *)eax)->p_10), (uint32_t)(*out_esi), in_sf, in_zf, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&((struct o_10195640_v271 *)eax)->p_10)));
        }
        t12 = ((void *)(*out_ecx));
        t13 = (*out_edx);
        eax = t11;
        ecx = (uintptr_t)t12;
        edx = t13;
    E_10195696:;
    }
E_101956ac:;
    if (((int32_t)((uint32_t)esi + 0x2cu)) < 9108)
    {
        esi = (uint32_t)esi + 0x2cu;
        goto L_1019567a;
    }
E_101956b7:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t18 = pol_viewer_api_slot_e34(((void *)(*out_ecx)), (*out_edx));
    t19 = ((void *)(*out_ecx));
    t20 = (*out_edx);
    eax = t18;
    ecx = (uintptr_t)t19;
    edx = t20;
E_101956bc:;
    if (eax == 0)
    {
        ebp = 0xffffffffu;
        goto L_101956d7;
    }
L_101956c1:;
E_101956c1:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t21 = pol_viewer_api_slot_e38(((void *)(*out_ecx)), (*out_edx));
    t22 = (uintptr_t)((void *)(*out_ecx));
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_101956c6:;
    if (((int32_t)eax) < 0)
    {
        ebp = 0xffffffffu;
        goto L_101956d7;
    }
    zf = eax == 0;
    sf = ((int32_t)eax) < 0;
E_101956ca:;
    if (!zf && !sf)
    {
        goto L_101956d2;
    }
E_101956cc:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = XI_CALL_AT(-12, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t25 = ((void *)(*out_ecx));
    t26 = (*out_edx);
    eax = t24;
    ecx = (uintptr_t)t25;
    edx = t26;
E_101956d0:;
    goto L_101956c1;
L_101956d2:;
E_101956d2:;
    ebp = 1u;
    goto L_101956d7;
    return 0u;
}

#undef FsConfig_changeConfig
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_FsConfig_writeConfigFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) FsConfig_FsConfig_writeConfigFile(((a0) == 0x1019564eu ? 1u : (a0) == 0x10195656u ? 2u : (a0) == 0x1019565cu ? 3u : (a0) == 0x10195660u ? 4u : (a0) == 0x10195666u ? 5u : (a0) == 0x1019566bu ? 6u : (a0) == 0x1019566fu ? 7u : (a0) == 0x10195671u ? 8u : (a0) == 0x10195675u ? 9u : (a0) == 0x10195677u ? 10u : (a0) == 0x1019567au ? 11u : (a0) == 0x10195687u ? 12u : (a0) == 0x10195696u ? 13u : (a0) == 0x10195698u ? 14u : (a0) == 0x1019569du ? 15u : (a0) == 0x101956acu ? 16u : (a0) == 0x101956b7u ? 17u : (a0) == 0x101956bcu ? 18u : (a0) == 0x101956c1u ? 19u : (a0) == 0x101956c6u ? 20u : (a0) == 0x101956cau ? 21u : (a0) == 0x101956ccu ? 22u : (a0) == 0x101956d0u ? 23u : (a0) == 0x101956d2u ? 24u : (a0) == 0x101956d7u ? 25u : (a0) == 0x101956e0u ? 26u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
