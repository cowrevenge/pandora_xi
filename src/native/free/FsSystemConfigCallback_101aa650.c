/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aa650 */
#define XI_TYPED
#include "FsSystemConfigCallback_101aa650.h"
#include "AppMainLoop_SetShadowSetting_10002d50.h"
#include "FsSystemConfigCallback_set_global_helper_10002d70.h"
#include "FsSystemConfigCallback_set_global_helper_a_10002da0.h"
#include "FsSystemConfigCallback_set_global_helper_b_10002dc0.h"
#include "FsSystemConfigCallback_set_global_helper_c_10002de0.h"
#include "FsSystemConfigCallback_set_global_helper_d_10002e00.h"
#include "FsSystemConfigCallback_set_global_helper_e_10002e20.h"
#include "FsSystemConfigCallback_set_global_helper_f_10002e40.h"
#include "Gfx_IsGammaSupported_10002be0.h"
#include "Gfx_SetAspectIndex_10002e60.h"
#include "YmSoundElem_SetBaseVolume_10035e80.h"
#include "YmSoundElem_set_master_volume_and_reset_10035ec0.h"

/* not converted yet: Gfx_SetGammaR */
#ifdef XI_JUDGE32
#include "Gfx_SetGammaR_10002c30.h"
#ifdef XI_STACK
#define Gfx_SetGammaR(sp, a0) (Gfx_SetGammaR)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define Gfx_SetGammaR(sp, a0) (Gfx_SetGammaR)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void Gfx_SetGammaR(uintptr_t);
#define Gfx_SetGammaR(sp, ...) (Gfx_SetGammaR)(__VA_ARGS__)
#endif
/* not converted yet: Gfx_SetGammaG */
#ifdef XI_JUDGE32
#include "Gfx_SetGammaG_10002c80.h"
#ifdef XI_STACK
#define Gfx_SetGammaG(sp, a0) (Gfx_SetGammaG)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define Gfx_SetGammaG(sp, a0) (Gfx_SetGammaG)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void Gfx_SetGammaG(uintptr_t);
#define Gfx_SetGammaG(sp, ...) (Gfx_SetGammaG)(__VA_ARGS__)
#endif
/* not converted yet: Gfx_SetGammaB */
#ifdef XI_JUDGE32
#include "Gfx_SetGammaB_10002cd0.h"
#ifdef XI_STACK
#define Gfx_SetGammaB(sp, a0) (Gfx_SetGammaB)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define Gfx_SetGammaB(sp, a0) (Gfx_SetGammaB)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void Gfx_SetGammaB(uintptr_t);
#define Gfx_SetGammaB(sp, ...) (Gfx_SetGammaB)(__VA_ARGS__)
#endif
/* not converted yet: YmMusicServer_SetBaseVolume */
#ifdef XI_JUDGE32
#include "YmMusicServer_SetBaseVolume_100372a0.h"
#ifdef XI_STACK
#define YmMusicServer_SetBaseVolume(sp, a0, a1, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmMusicServer_SetBaseVolume)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define YmMusicServer_SetBaseVolume(sp, a0, a1, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmMusicServer_SetBaseVolume)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t YmMusicServer_SetBaseVolume(uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmMusicServer_SetBaseVolume(sp, ...) (YmMusicServer_SetBaseVolume)(__VA_ARGS__)
#endif
/* not converted yet: music_volume_config_apply */
#ifdef XI_JUDGE32
#include "music_volume_config_apply_100372e0.h"
#ifdef XI_STACK
#define music_volume_config_apply(sp, a0, a1, a3, a4, a5, a6, a7, a8) (music_volume_config_apply)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define music_volume_config_apply(sp, a0, a1, a3, a4, a5, a6, a7, a8) (music_volume_config_apply)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void music_volume_config_apply(uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define music_volume_config_apply(sp, ...) (music_volume_config_apply)(__VA_ARGS__)
#endif
uint32_t FsSystemConfigCallback(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10014390_v713 l_14;
    float l_10;
    struct o_100013c0_t3 l_c;
    struct o_10014390_v713 l_8;
    struct o_10014390_v713 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d11;
    double d2;
    double d32;
    double d37;
    double d42;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    double loc_4_f;
    double loc_8_f;
    uint32_t t10;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa678;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa687;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa68f;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa696;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa698;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa69d;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa6aa;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa6b7;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa6bf;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa6c6;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa6c8;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa6cd;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa6da;
        case 14:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa6e7;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa6f1;
        case 16:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa6fe;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa708;
        case 18:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa715;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa71a;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa722;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa73b;
        case 22:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa748;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa74d;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa755;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa76e;
        case 26:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa77b;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa780;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa788;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa7a1;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa7ae;
        case 31:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa7bf;
        case 32:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa7cc;
        case 33:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa7ef;
        case 34:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa7f9;
        case 35:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa800;
        case 36:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa80a;
        case 37:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_14 = *(uint32_t *)&l_14.f_0;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa80f;
        case 38:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_14 = *(uint32_t *)&l_14.f_0;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa814;
        case 39:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_14 = *(uint32_t *)&l_14.f_0;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa821;
        case 40:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_14 = *(uint32_t *)&l_14.f_0;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa827;
        case 41:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa834;
        case 42:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa845;
        case 43:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa852;
        case 44:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_10 = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa85c;
        case 45:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa869;
        case 46:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa88b;
        case 47:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101aa8a3;
        default:
            break;
    }
    d1 = (double)((float)((double)((int32_t)arg_0x8)));
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)g_10329a18)));
    if ((arg1 - 9u) > 0x8du)
    {
        edx = in_edx;
        goto L_101aa8a3;
    }
    loc_4_f = d1;
    loc_8_f = d2;
E_101aa678:;
    switch (arg1 - 9u)
    {
        case 0:
            ecx = 0u;
            goto L_101aa687;
        case 1:
            ecx = 1u;
            goto L_101aa6b7;
        case 46:
            ecx = 2u;
            goto L_101aa715;
        case 47:
            ecx = 3u;
            goto L_101aa748;
        case 48:
            ecx = 4u;
            goto L_101aa77b;
        case 49:
            goto L_101aa6e7;
        case 50:
            ecx = 6u;
            goto L_101aa6fe;
        case 53:
            ecx = 7u;
            goto L_101aa7cc;
        case 54:
            ecx = 8u;
            goto L_101aa7ae;
        case 55:
            goto L_101aa834;
        case 58:
            ecx = 10u;
            goto L_101aa852;
        case 140:
            goto L_101aa869;
        case 141:
            goto L_101aa88b;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 51:
            ;
        case 52:
            ;
        case 56:
            ;
        case 57:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ;
        case 84:
            ;
        case 85:
            ;
        case 86:
            ;
        case 87:
            ;
        case 88:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ;
        case 93:
            ;
        case 94:
            ;
        case 95:
            ;
        case 96:
            ;
        case 97:
            ;
        case 98:
            ;
        case 99:
            ;
        case 100:
            ;
        case 101:
            ;
        case 102:
            ;
        case 103:
            ;
        case 104:
            ;
        case 105:
            ;
        case 106:
            ;
        case 107:
            ;
        case 108:
            ;
        case 109:
            ;
        case 110:
            ;
        case 111:
            ;
        case 112:
            ;
        case 113:
            ;
        case 114:
            ;
        case 115:
            ;
        case 116:
            ;
        case 117:
            ;
        case 118:
            ;
        case 119:
            ;
        case 120:
            ;
        case 121:
            ;
        case 122:
            ;
        case 123:
            ;
        case 124:
            ;
        case 125:
            ;
        case 126:
            ;
        case 127:
            ;
        case 128:
            ;
        case 129:
            ;
        case 130:
            ;
        case 131:
            ;
        case 132:
            ;
        case 133:
            ;
        case 134:
            ;
        case 135:
            ;
        case 136:
            ;
        case 137:
            ;
        case 138:
            ;
        case 139:
            edx = in_edx;
            goto L_101aa8a3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101aa687:;
E_101aa687:;
    if (((int32_t)arg_0x8) <= 0)
    {
        eax = arg_0x8;
    E_101aa696:;
        edx = in_edx;
        loc_10 = 0u;
    }
    else
    {
        eax = arg_0x8;
    E_101aa68f:;
        edx = cow_f2bits(loc_8_f);
        loc_10 = cow_f2bits(loc_8_f);
    }
E_101aa698:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edx;
    t51 = (YmSoundElem_SetBaseVolume(((void *)(*out_ecx)), (*out_edx), loc_10, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
E_101aa69d:;
    *out_edx = edx;
    (YmSoundElem_set_master_volume_and_reset(((void *)(*out_ecx)), (*out_edx), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t54 = (*out_edx);
    edx = t54;
E_101aa6aa:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101aa6b7:;
E_101aa6b7:;
    if (((int32_t)arg_0x8) <= 0)
    {
        eax = arg_0x8;
    E_101aa6c6:;
        loc_10 = 0u;
    }
    else
    {
    E_101aa6bf:;
        eax = cow_f2bits(loc_8_f);
        loc_10 = cow_f2bits(loc_8_f);
    }
E_101aa6c8:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t47 = ((uint32_t)YmMusicServer_SetBaseVolume(-20, loc_10, (uint32_t)(*out_edx), xi_as_f32((uint32_t)loc_10), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_101aa6cd:;
    *out_edx = edx;
    music_volume_config_apply(-20, 0x3f800000u, (*out_edx), xi_as_f32(0x3f800000u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t50 = (*out_edx);
    edx = t50;
E_101aa6da:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101aa6e7:;
E_101aa6e7:;
    t45 = arg_0x8;
    *out_edx = in_edx;
    AppMainLoop_SetShadowSetting(t45);
    t46 = (uint32_t)(*out_edx);
    edx = t46;
E_101aa6f1:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return 1u;
L_101aa6fe:;
E_101aa6fe:;
    *out_edx = cow_f2bits(loc_4_f);
    FsSystemConfigCallback_set_global_helper(cow_f2bits(loc_4_f));
    t44 = (uint32_t)(*out_edx);
    edx = t44;
E_101aa708:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return 1u;
L_101aa715:;
E_101aa715:;
    *out_eax = arg1 - 9u;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t39 = Gfx_IsGammaSupported();
    t40 = (*out_ecx);
    t41 = (uint32_t)(*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_101aa71a:;
    if (((uint8_t)((uint32_t)eax)) != 1u)
    {
        goto L_101aa8a3;
    }
E_101aa722:;
    d42 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f - ((double)g_10329a08)) + ((double)g_1032a3ac)));
    *out_edx = (uint32_t)edx;
    Gfx_SetGammaR(-20, cow_f2bits(d42));
    t43 = (uint32_t)(*out_edx);
    edx = t43;
E_101aa73b:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return 1u;
L_101aa748:;
E_101aa748:;
    *out_eax = arg1 - 9u;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t34 = Gfx_IsGammaSupported();
    t35 = (*out_ecx);
    t36 = (uint32_t)(*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
E_101aa74d:;
    if (((uint8_t)((uint32_t)eax)) != 1u)
    {
        goto L_101aa8a3;
    }
E_101aa755:;
    d37 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f - ((double)g_10329a08)) + ((double)g_1032a3ac)));
    *out_edx = (uint32_t)edx;
    Gfx_SetGammaG(-20, cow_f2bits(d37));
    t38 = (uint32_t)(*out_edx);
    edx = t38;
E_101aa76e:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return 1u;
L_101aa77b:;
E_101aa77b:;
    *out_eax = arg1 - 9u;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t29 = Gfx_IsGammaSupported();
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_101aa780:;
    if (((uint8_t)((uint32_t)eax)) != 1u)
    {
        goto L_101aa8a3;
    }
E_101aa788:;
    d32 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f - ((double)g_10329a08)) + ((double)g_1032a3ac)));
    *out_edx = (uint32_t)edx;
    Gfx_SetGammaB(-20, cow_f2bits(d32));
    t33 = (uint32_t)(*out_edx);
    edx = t33;
E_101aa7a1:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return 1u;
L_101aa7ae:;
E_101aa7ae:;
    t26 = 1u - arg_0x8;
    *out_edx = arg_0x8;
    t27 = arg_0x8;
    FsSystemConfigCallback_set_global_helper_e(t26);
    t28 = (uint32_t)(*out_edx);
    edx = t28;
E_101aa7bf:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return 1u;
L_101aa7cc:;
E_101aa7cc:;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f + ((double)g_1032cf58)) * ((double)g_1032b7b4));
    arg_0x8 = xi_as_u32((float)((float)d11));
    if ((xi_fsw(d11, (double)g_1032a3cc, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d11, (double)g_1032a3cc, (*pnx_top), 0u, in_fswx) & 0x100u;
    E_101aa800:;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = in_edx;
        t15 = FsSystemConfigCallback_set_global_helper_a(0x3f000000u);
        t16 = (*out_ecx);
        t17 = (uint32_t)(*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    E_101aa80a:;
        loc_14 = 0x3f000000u;
    }
    else
    {
        eax = xi_fsw(d11, (double)g_1032a3cc, (*pnx_top), 0u, in_fswx) & 0x100u;
    E_101aa7ef:;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = in_edx;
        t12 = FsSystemConfigCallback_set_global_helper_a(0x3f800000u);
        t13 = (*out_ecx);
        t14 = (uint32_t)(*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
    E_101aa7f9:;
        loc_14 = 0x3f800000u;
    }
E_101aa80f:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t18 = FsSystemConfigCallback_set_global_helper_b(loc_14);
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_101aa814:;
    t21 = arg_0x8;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t22 = FsSystemConfigCallback_set_global_helper_c(t21);
    t23 = (*out_ecx);
    t24 = (uint32_t)(*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    esi = t21;
E_101aa821:;
    *out_edx = (uint32_t)edx;
    FsSystemConfigCallback_set_global_helper_d(esi);
    t25 = (uint32_t)(*out_edx);
    edx = t25;
E_101aa827:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return 1u;
L_101aa834:;
E_101aa834:;
    t9 = 3u - arg_0x8;
    *out_edx = in_edx;
    FsSystemConfigCallback_set_global_helper_f(t9);
    t10 = (uint32_t)(*out_edx);
    edx = t10;
E_101aa845:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return 1u;
L_101aa852:;
E_101aa852:;
    t7 = arg_0x8;
    *out_edx = t7;
    (Gfx_SetAspectIndex(t7, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t8 = (uint32_t)(*out_edx);
    edx = t8;
E_101aa85c:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return 1u;
L_101aa869:;
E_101aa869:;
    t6 = (((arg_0x8 * 2u) ^ (uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4) & 6u) ^ (uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4;
    ((struct o_10001240_v326 *)g_10456a28)->f_18_4 = t6;
    *out_esi = in_esi;
    *out_edx = t6;
    return 1u;
L_101aa88b:;
E_101aa88b:;
    t4 = ((struct o_10001240_v326 *)g_10456a28)->f_18_4;
    t5 = (((uint32_t)t4 ^ arg_0x8) & 1u) ^ (uint32_t)t4;
    ((struct o_10001240_v326 *)g_10456a28)->f_18_4 = t5;
    edx = t5;
L_101aa8a3:;
E_101aa8a3:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
}

#undef Gfx_SetGammaR
#undef Gfx_SetGammaG
#undef Gfx_SetGammaB
#undef YmMusicServer_SetBaseVolume
#undef music_volume_config_apply
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSystemConfigCallback(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a6) FsSystemConfigCallback(((a0) == 0x101aa678u ? 1u : (a0) == 0x101aa687u ? 2u : (a0) == 0x101aa68fu ? 3u : (a0) == 0x101aa696u ? 4u : (a0) == 0x101aa698u ? 5u : (a0) == 0x101aa69du ? 6u : (a0) == 0x101aa6aau ? 7u : (a0) == 0x101aa6b7u ? 8u : (a0) == 0x101aa6bfu ? 9u : (a0) == 0x101aa6c6u ? 10u : (a0) == 0x101aa6c8u ? 11u : (a0) == 0x101aa6cdu ? 12u : (a0) == 0x101aa6dau ? 13u : (a0) == 0x101aa6e7u ? 14u : (a0) == 0x101aa6f1u ? 15u : (a0) == 0x101aa6feu ? 16u : (a0) == 0x101aa708u ? 17u : (a0) == 0x101aa715u ? 18u : (a0) == 0x101aa71au ? 19u : (a0) == 0x101aa722u ? 20u : (a0) == 0x101aa73bu ? 21u : (a0) == 0x101aa748u ? 22u : (a0) == 0x101aa74du ? 23u : (a0) == 0x101aa755u ? 24u : (a0) == 0x101aa76eu ? 25u : (a0) == 0x101aa77bu ? 26u : (a0) == 0x101aa780u ? 27u : (a0) == 0x101aa788u ? 28u : (a0) == 0x101aa7a1u ? 29u : (a0) == 0x101aa7aeu ? 30u : (a0) == 0x101aa7bfu ? 31u : (a0) == 0x101aa7ccu ? 32u : (a0) == 0x101aa7efu ? 33u : (a0) == 0x101aa7f9u ? 34u : (a0) == 0x101aa800u ? 35u : (a0) == 0x101aa80au ? 36u : (a0) == 0x101aa80fu ? 37u : (a0) == 0x101aa814u ? 38u : (a0) == 0x101aa821u ? 39u : (a0) == 0x101aa827u ? 40u : (a0) == 0x101aa834u ? 41u : (a0) == 0x101aa845u ? 42u : (a0) == 0x101aa852u ? 43u : (a0) == 0x101aa85cu ? 44u : (a0) == 0x101aa869u ? 45u : (a0) == 0x101aa88bu ? 46u : (a0) == 0x101aa8a3u ? 47u : 0u), (a1), (a2), (a3), (a4), (a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
