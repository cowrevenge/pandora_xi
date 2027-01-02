/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf210 */
#define XI_TYPED
#include "CXiSkeletonActor_SetModel_100cf210.h"
#include "Actor_GetPercentScaleByIndex_10022120.h"
#include "Actor_LookupPercentScaleA_10022190.h"
#include "Actor_LookupPercentScaleB_100221e0.h"
#include "CMoGeneratorClone_CreateInstance_100536c0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "CXiSkeletonActor_SetModel_inner_step_10022300.h"
#include "CXiSkeletonActor_SetModel_inner_step_a_10022270.h"
#include "CYyModel_CreateModelBase_1002b6a0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "KzOSM_fn_10029e50_10029e50.h"
#include "KzObject_ConnectOSM_10029f70.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiActor_CXiActor_GetModelFloat9AEC0_10084540.h"
#include "XiActor_GetGraphSize_10084500.h"
#include "XiActor_GetRace_10084420.h"
#include "XiActor_XiActor_GetRenderFlags4_BitsFrom30_10084520.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmResource_fn_10071060_10071060.h"

/* not converted yet: CXiActor_SpawnResourceGenerators */
#ifdef XI_JUDGE32
#include "CXiActor_SpawnResourceGenerators_10085060.h"
#ifdef XI_STACK
#define CXiActor_SpawnResourceGenerators(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(CXiActor_SpawnResourceGenerators)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define CXiActor_SpawnResourceGenerators(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(CXiActor_SpawnResourceGenerators)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t CXiActor_SpawnResourceGenerators(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CXiActor_SpawnResourceGenerators(sp, ...) (CXiActor_SpawnResourceGenerators)(__VA_ARGS__)
#endif
void CXiSkeletonActor_SetModel(uint32_t pnx_entry, struct o_100cf210_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, struct o_100cf210_1 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    uintptr_t *l_20;
    struct o_n21897 l_1c;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d51;
    double d55;
    double d66;
    double d70;
    double d76;
    double d77;
    double d78;
    double d86;
    double d91;
    double d94;
    double d95;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_20;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t *t107;
    uintptr_t t108;
    uintptr_t t109;
    struct x_XiDateTime *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            *out_ebp = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_100cf228;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf239;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf245;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf250;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf25a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf266;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf271;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf275;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf27a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf27c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf28c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf294;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf2a3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf2ae;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf2b9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf2c1;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf2cb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf2d6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf2db;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf2dd;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf2ee;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf2ff;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf309;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf311;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf31a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100cf32b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf336;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf33b;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf343;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf349;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf351;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf357;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf35e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf368;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf36e;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf375;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf37f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf385;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf38c;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf396;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf39c;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf3a3;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf3ad;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf3b3;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf3ba;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf3c4;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf3ca;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf3d1;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf3db;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf3e1;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf3e8;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf3f2;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf3f8;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf3ff;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf409;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf40f;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf417;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf420;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf428;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf431;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf439;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf442;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf44a;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf453;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf45a;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf464;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf46a;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf471;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf476;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf480;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf488;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf492;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf498;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf49f;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf4a3;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf4ad;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf4b5;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf4bf;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf4c5;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf4d0;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf4dc;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf4e6;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf4ee;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf4f8;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf500;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf50a;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf50e;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf518;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf51f;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cf52b;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf536;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf540;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf54a;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf54e;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf558;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cf55d;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf572;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf57c;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf586;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf58a;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf599;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf5a3;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf5a7;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf5b1;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf5be;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cf5c6;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf5d1;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cf5d9;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf5f6;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cf5fe;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cf60b;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf61a;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf624;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf62e;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf632;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf63c;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf641;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cf64d;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf655;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf65c;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf663;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf665;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf66f;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cf68b;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf696;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cf6a2;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf6ae;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf6b3;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf6b8;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf6bb;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf6c6;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf6dc;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf6e2;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf6e8;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf6f3;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf6f9;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf703;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf70c;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf71b;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = (uintptr_t)l_20;
            goto E_100cf725;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf72e;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100cf732;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = (uintptr_t)l_20;
            goto E_100cf73e;
        default:
            break;
    }
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    t1 = arg_0x4;
    l_30.f_0 = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    ebp = t1;
E_100cf228:;
    l_30.f_0 = 0u;
    l_34.f_0 = 0x29u;
    l_38.f_0 = eax;
    l_3c.f_0 = (uintptr_t)(&l_20);
    *out_edx = edx;
    CMoResource_FindInScope((uintptr_t *)(&l_20), (struct o_10072430_1 *)eax, 0x29u, 0u);
    t4 = (*out_edx);
    edx = t4;
E_100cf239:;
    if (l_20 == 0)
    {
        ebx = (uint32_t)in_ebx;
        goto L_100cf70c;
    }
    eax = (uintptr_t)l_20;
E_100cf245:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uintptr_t)(XI_AT(-48) CYyModel_CreateModelBase((void *)(&self->p_674), (*out_edx), &pnx_callee_eax, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100cf250:;
    if (eax == 0)
    {
        ebx = (uint32_t)in_ebx;
        goto L_100cf73e;
    }
    edi = eax;
E_100cf25a:;
    t7 = (uintptr_t)l_20;
    l_30.f_0 = t7;
    *out_edx = t7;
    (XI_AT(-52) KzOSM_fn_10029e50((struct o_10029e50_0 *)((struct o_100cf210_v962 *)edi), t7, (struct o_10029d30_v14 *)(*out_esi), out_ecx, out_edx));
    t8 = (*out_edx);
    edx = t8;
E_100cf266:;
    *out_edx = edx;
    (YmResource_AddRef(*l_20, (uintptr_t)l_20, *l_20, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t9 = (*out_edx);
    edx = t9;
E_100cf271:;
    if (ebp == 0)
    {
    E_100cf27a:;
        eax = 0u;
    }
    else
    {
    E_100cf275:;
        eax = ((struct o_100013c0_t3 *)ebp)->f_0;
    }
E_100cf27c:;
    l_30.f_0 = 0xffffffffu;
    l_34.f_0 = 0u;
    l_38.f_0 = 0x2au;
    l_3c.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-64) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)eax, 0x2au, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    edx = t10;
E_100cf28c:;
    if ((*(&l_1c.a_0[5])) == 0)
    {
        eax = *(&l_1c.a_0[5]);
        goto L_100cf2c1;
    }
    eax = *(&l_1c.a_0[5]);
L_100cf294:;
E_100cf294:;
    t11 = ((struct o_100cf210_v991 *)eax)->f_14;
    l_30.f_0 = (uintptr_t)t11;
    l_20 = (uintptr_t *)t11;
    *out_eax = (uintptr_t)t11;
    *out_edx = edx;
    t12 = (XI_AT(-52) KzObject_ConnectOSM(((struct o_10029d30_v14 *)edi), (struct o_10004ed0_0 *)t11, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_100cf2a3:;
    *out_edx = edx;
    t14 = (YmResource_AddRef(*l_20, eax, *l_20, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100cf2ae:;
    l_30.f_0 = 0u;
    *out_edx = edx;
    {
        l_30.f_0 = 0u;
        ((XI_AT(-52) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    edx = t16;
E_100cf2b9:;
    if ((*(&l_1c.a_0[5])) != 0)
    {
        eax = *(&l_1c.a_0[5]);
        goto L_100cf294;
    }
    eax = *(&l_1c.a_0[5]);
L_100cf2c1:;
E_100cf2c1:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t17 = self->f_0;
    t18 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cf210_v1023 *)t17)->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_100cf2cb:;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(eax != 0))) << 0);
    if (ebp == 0)
    {
    E_100cf2db:;
        eax = 0u;
    }
    else
    {
    E_100cf2d6:;
        eax = ((struct o_100013c0_t3 *)ebp)->f_0;
    }
E_100cf2dd:;
    l_30.f_0 = in_ebx;
    l_34.f_0 = 0xffffffffu;
    l_38.f_0 = 0u;
    l_3c.f_0 = 0x45u;
    l_40.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-68) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)eax, 0x45u, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    ecx = t20;
    edx = t21;
E_100cf2ee:;
    if ((*(&l_1c.a_0[5])) == 0)
    {
        goto L_100cf4dc;
    }
    eax = *(&l_1c.a_0[5]);
L_100cf2ff:;
E_100cf2ff:;
    if (eax != 0)
    {
        ebp = eax;
    E_100cf309:;
        if (((uint8_t)arg_0x4) == 0u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg_0x4);
            goto L_100cf357;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg_0x4);
    E_100cf311:;
        t22 = ((struct o_10005a40_v6463 *)eax)->f_20;
        if (t22 != 0x6e756f6du)
        {
            goto L_100cf33b;
        }
    E_100cf31a:;
        l_34.f_0 = (uintptr_t)(&((struct o_10057fb0_v26677 *)eax)->p_30);
        *out_eax = (uintptr_t)(&((struct o_10057fb0_v26677 *)eax)->p_30);
        *out_edx = edx;
        t23 = CXiSkeletonActor_SetModel_inner_step_a((struct o_10022270_0 *)(&self->f_878_4), (struct o_100033c0_v18 *)(&((struct o_10057fb0_v26677 *)eax)->p_30));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    E_100cf32b:;
        l_34.f_0 = (uintptr_t)(&((struct o_100cf210_v1063 *)ebp)->p_38);
        *out_eax = eax;
        *out_edx = edx;
        t25 = CXiSkeletonActor_SetModel_inner_step((struct o_10022300_0 *)(&self->f_878_4), (struct o_100033c0_v18 *)(&((struct o_100cf210_v1063 *)ebp)->p_38));
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    E_100cf336:;
    }
L_100cf4c5:;
E_100cf4c5:;
    l_34.f_0 = 0u;
    *out_edx = edx;
    {
        l_34.f_0 = 0u;
        ((XI_AT(-56) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    ecx = t35;
    edx = t36;
E_100cf4d0:;
    if ((*(&l_1c.a_0[5])) != 0)
    {
        eax = *(&l_1c.a_0[5]);
        goto L_100cf2ff;
    }
L_100cf4dc:;
E_100cf4dc:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t37 = self->f_0;
    t38 = XI_CALL_AT(-48, (uintptr_t)((struct o_100cf210_v1023 *)t37)->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_100cf4e6:;
    if (eax != 0)
    {
        goto L_100cf665;
    }
E_100cf4ee:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t41 = self->f_0;
    t42 = XI_CALL_AT(-48, (uintptr_t)((struct o_100cf210_v1023 *)t41)->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_100cf4f8:;
    if (eax != 0)
    {
        goto L_100cf665;
    }
E_100cf500:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t45 = self->f_0;
    t46 = XI_CALL_AT(-48, (uintptr_t)((struct o_100cf210_v1023 *)t45)->f_360, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
E_100cf50a:;
    if (eax == 0)
    {
        goto L_100cf540;
    }
E_100cf50e:;
    if (self->f_768 == 0u)
    {
        goto L_100cf536;
    }
    edi = self->f_768;
E_100cf518:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t49 = (XiActor_GetGraphSize((struct o_10084500_0 *)edi, &pnx_callee_eax), pnx_callee_eax);
    }
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_100cf51f:;
    l_34.f_0 = eax;
    Actor_GetPercentScaleByIndex((struct o_10022120_0 *)(&((struct o_100cf210_v1114 *)edi)->a_878[0]), eax, pnx_st, pnx_top, pnx_fcw);
    d51 = xi_fpop(pnx_st, pnx_top);
    x0 = d51;
E_100cf52b:;
    self->f_754 = (float)((float)x0);
L_100cf6bb:;
E_100cf6bb:;
    if (self->f_814 != 0u)
    {
        ebx = l_30.f_0;
    }
    else
    {
        ebx = l_30.f_0;
    E_100cf6c6:;
        l_30.f_0 = 0x62697666u;
        l_34.f_0 = 5u;
        l_38.f_0 = (uintptr_t)(&arg_at_4);
        *out_eax = (uintptr_t)(&arg_at_4);
        *out_edx = self->f_0;
        t96 = self->f_0;
        t97 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cf210_v1023 *)t96)->f_1ec, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(&arg_at_4), (uintptr_t)5u, (uintptr_t)0x62697666u);
        t98 = (*out_edx);
        eax = t97;
        edx = t98;
    E_100cf6dc:;
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        E_100cf6e2:;
            if (((struct o_10005a40_v6146 *)eax)->f_0 != 0)
            {
                eax = ((struct o_10005a40_v6146 *)eax)->f_0;
            E_100cf6e8:;
                l_30.f_0 = 0u;
                l_34.f_0 = (uintptr_t)self;
                l_38.f_0 = (uintptr_t)self;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t99 = (uintptr_t)(XI_AT(-60) CMoGeneratorClone_CreateInstance(0u, eax, (uintptr_t)self, (uintptr_t)self, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t100 = (*out_edx);
                eax = t99;
                edx = t100;
            E_100cf6f3:;
                if (eax != 0)
                {
                    edi = eax;
                E_100cf6f9:;
                    ((struct o_1004e8d0_v8782 *)edi)->f_64 = (uintptr_t)self;
                    (YmResource_AddRef((uintptr_t)((struct o_1004e8d0_v8782 *)edi), eax, (uintptr_t)((struct o_1004e8d0_v8782 *)edi), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
                E_100cf703:;
                    t101 = ((struct o_10028cd0_v255 *)edi)->f_14;
                    self->f_814 = t101;
                }
            }
        }
    }
L_100cf70c:;
E_100cf70c:;
    l_30.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = self->f_0;
    t102 = self->f_0;
    t103 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cf210_v1023 *)t102)->f_1e0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_4));
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
E_100cf71b:;
    l_20 = (uintptr_t *)((struct o_10005a40_v6732 *)eax)->f_0;
    if (((struct o_10005a40_v6732 *)eax)->f_0 == 0)
    {
        eax = ((struct o_10005a40_v6732 *)eax)->f_0;
    }
    else
    {
        loc_20 = ((struct o_10005a40_v6732 *)eax)->f_0;
        eax = ((struct o_10005a40_v6732 *)eax)->f_0;
    E_100cf725:;
        *out_eax = eax;
        *out_edx = edx;
        t105 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_20), (*out_edx), out_edx);
        t106 = (*out_edx);
        eax = t105;
        edx = t106;
    E_100cf72e:;
        if (((uint8_t)eax) != 0u)
        {
        E_100cf732:;
            t107 = l_20;
            l_30.f_0 = (uintptr_t)t107;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t108 = CXiActor_SpawnResourceGenerators(-52, 0x0u, (uintptr_t)self, (uintptr_t)t107, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, (*out_ebp), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t109 = (*out_edx);
            eax = t108;
            edx = t109;
        }
    }
L_100cf73e:;
E_100cf73e:;
    *out_ebx = ebx;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_100cf33b:;
E_100cf33b:;
    if (((struct o_100cf210_v1200 *)eax)->f_3f == 0xffu)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1200 *)eax)->f_3f;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1200 *)eax)->f_3f;
    E_100cf343:;
        self->f_89c = (uint8_t)((uint8_t)ecx);
    }
E_100cf349:;
    if (((struct o_100cf210_v1206 *)eax)->f_3e == 0xffu)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1206 *)eax)->f_3e;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1206 *)eax)->f_3e;
    E_100cf351:;
        self->f_89d = (uint8_t)((uint8_t)ecx);
    }
L_100cf357:;
E_100cf357:;
    if (((int8_t)((struct o_100231c0_0 *)eax)->f_30) < 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100231c0_0 *)eax)->f_30;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100231c0_0 *)eax)->f_30;
    E_100cf35e:;
        if (((int8_t)self->f_878_1) >= 0)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_878_1;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_878_1;
        E_100cf368:;
            self->f_878_1 = (uint8_t)((uint8_t)ecx);
        }
    }
E_100cf36e:;
    if (((int8_t)((struct o_10038e10_v522 *)eax)->f_31) < 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10038e10_v522 *)eax)->f_31;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10038e10_v522 *)eax)->f_31;
    E_100cf375:;
        if (((int8_t)self->f_879_1) >= 0)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_879_1;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_879_1;
        E_100cf37f:;
            self->f_879_1 = (uint8_t)((uint8_t)ecx);
        }
    }
E_100cf385:;
    if (((int8_t)((struct o_100cf210_v1228 *)eax)->f_32) < 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1228 *)eax)->f_32;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1228 *)eax)->f_32;
    E_100cf38c:;
        if (((int8_t)self->f_87a_1) >= 0)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_87a_1;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_87a_1;
        E_100cf396:;
            self->f_87a_1 = (uint8_t)((uint8_t)ecx);
        }
    }
E_100cf39c:;
    if (((int8_t)((struct o_100cf210_v1236 *)eax)->f_33) < 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1236 *)eax)->f_33;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1236 *)eax)->f_33;
    E_100cf3a3:;
        if (((int8_t)self->f_87b_1) >= 0)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_87b_1;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_87b_1;
        E_100cf3ad:;
            self->f_87b_1 = (uint8_t)((uint8_t)ecx);
        }
    }
E_100cf3b3:;
    if (((int8_t)((struct o_10023010_0 *)eax)->f_34) < 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10023010_0 *)eax)->f_34;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10023010_0 *)eax)->f_34;
    E_100cf3ba:;
        if (((int8_t)self->f_87c_1) >= 0)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_87c_1;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_87c_1;
        E_100cf3c4:;
            self->f_87c_1 = (uint8_t)((uint8_t)ecx);
        }
    }
E_100cf3ca:;
    if (((int8_t)((struct o_100cf210_v1252 *)eax)->f_38) < 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1252 *)eax)->f_38;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1252 *)eax)->f_38;
    E_100cf3d1:;
        if (((int8_t)self->f_889) >= 0)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_889;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_889;
        E_100cf3db:;
            self->f_889 = (uint8_t)((uint8_t)ecx);
        }
    }
E_100cf3e1:;
    if (((int8_t)((struct o_1003ebf0_v282 *)eax)->f_35) < 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003ebf0_v282 *)eax)->f_35;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003ebf0_v282 *)eax)->f_35;
    E_100cf3e8:;
        if (((int8_t)self->f_87d_1) >= 0)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_87d_1;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_87d_1;
        E_100cf3f2:;
            self->f_87d_1 = (uint8_t)((uint8_t)ecx);
        }
    }
E_100cf3f8:;
    if (((int8_t)((struct o_100cf210_v1268 *)eax)->f_39) < 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1268 *)eax)->f_39;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1268 *)eax)->f_39;
    E_100cf3ff:;
        if (((int8_t)self->f_881_1) >= 0)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_881_1;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_881_1;
        E_100cf409:;
            self->f_881_1 = (uint8_t)((uint8_t)ecx);
        }
    }
E_100cf40f:;
    t27 = self->f_882_1;
    if (((uint8_t)t27) == 0xffu)
    {
    E_100cf417:;
        t28 = ((struct o_100cf210_v1277 *)eax)->f_3a;
        self->f_882_1 = (uint8_t)((uint8_t)t28);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t28;
    }
E_100cf420:;
    t29 = self->f_883_1;
    if (((uint8_t)t29) == 0xffu)
    {
    E_100cf428:;
        t30 = ((struct o_100cf210_v1282 *)eax)->f_3b;
        self->f_883_1 = (uint8_t)((uint8_t)t30);
        edx = ((uint32_t)edx & 0xffffff00u) | t30;
    }
E_100cf431:;
    t31 = self->f_884;
    if (((uint8_t)t31) == 0xffu)
    {
    E_100cf439:;
        t32 = ((struct o_100224d0_v671 *)eax)->f_3c;
        self->f_884 = (uint8_t)((uint8_t)t32);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t32;
    }
E_100cf442:;
    t33 = self->f_885;
    if (((uint8_t)t33) == 0xffu)
    {
    E_100cf44a:;
        t34 = ((struct o_100cf210_v1290 *)eax)->f_3d;
        self->f_885 = (uint8_t)((uint8_t)t34);
        edx = ((uint32_t)edx & 0xffffff00u) | t34;
    }
E_100cf453:;
    if (((int8_t)((struct o_100cf210_v1206 *)eax)->f_3e) < 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1206 *)eax)->f_3e;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100cf210_v1206 *)eax)->f_3e;
    E_100cf45a:;
        if (((int8_t)self->f_886) >= 0)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_886;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_886;
        E_100cf464:;
            self->f_886 = (uint8_t)((uint8_t)ecx);
        }
    }
E_100cf46a:;
    if (((int8_t)((struct o_1003ebf0_v358 *)eax)->f_36) < 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003ebf0_v358 *)eax)->f_36;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003ebf0_v358 *)eax)->f_36;
    E_100cf471:;
        if (((int8_t)ecx) < 121)
        {
        E_100cf488:;
            if (((int8_t)self->f_87e_1) >= 0)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | self->f_87e_1;
            }
            else
            {
                edx = ((uint32_t)edx & 0xffffff00u) | self->f_87e_1;
            E_100cf492:;
                self->f_87e_1 = (uint8_t)((uint8_t)ecx);
            }
        }
        else
        {
        E_100cf476:;
            if (((int8_t)self->f_888) >= 0)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | self->f_888;
            }
            else
            {
                edx = ((uint32_t)edx & 0xffffff00u) | self->f_888;
            E_100cf480:;
                self->f_888 = (uint8_t)((uint8_t)ecx);
            }
        }
    }
E_100cf498:;
    if (((int8_t)((struct o_100cf210_v1200 *)eax)->f_3f) < 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100cf210_v1200 *)eax)->f_3f;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100cf210_v1200 *)eax)->f_3f;
    E_100cf49f:;
        if (((int8_t)eax) < 121)
        {
        E_100cf4b5:;
            if (((int8_t)self->f_87e_1) < 0)
            {
            E_100cf4bf:;
                self->f_87e_1 = (uint8_t)((uint8_t)eax);
            }
        }
        else
        {
        E_100cf4a3:;
            if (((int8_t)self->f_888) < 0)
            {
            E_100cf4ad:;
                self->f_888 = (uint8_t)((uint8_t)eax);
            }
        }
    }
    goto L_100cf4c5;
L_100cf536:;
E_100cf536:;
    l_34.f_0 = (uintptr_t)(&g_1035f964);
L_100cf6b3:;
E_100cf6b3:;
    ErrorReport_NoOpVarargsB();
E_100cf6b8:;
    goto L_100cf6bb;
L_100cf540:;
E_100cf540:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t52 = self->f_0;
    t53 = XI_CALL_AT(-48, (uintptr_t)((struct o_100cf210_v1023 *)t52)->f_394, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
E_100cf54a:;
    if (eax == 0)
    {
        goto L_100cf57c;
    }
E_100cf54e:;
    if (self->f_790 == 0u)
    {
        ecx = self->f_790;
        goto L_100cf572;
    }
    ecx = self->f_790;
E_100cf558:;
    XiActor_CXiActor_GetModelFloat9AEC0((struct o_10084540_0 *)((struct o_100cf210_v1328 *)ecx), (*out_eax), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    d55 = xi_fpop(pnx_st, pnx_top);
    x0 = d55;
E_100cf55d:;
    self->f_754 = (float)((float)x0);
    self->f_75c = 0x3f800000u;
    goto L_100cf6bb;
L_100cf572:;
E_100cf572:;
    l_34.f_0 = (uintptr_t)(&g_1035f928);
    goto L_100cf6b3;
L_100cf57c:;
E_100cf57c:;
    *out_eax = self->f_0;
    t56 = self->f_0;
    t57 = XI_CALL_AT(-48, (uintptr_t)((struct o_100cf210_v1023 *)t56)->f_3a4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t57;
E_100cf586:;
    if (eax == 0)
    {
        goto L_100cf599;
    }
E_100cf58a:;
    *(uint32_t *)&self->f_754 = 0u;
    goto L_100cf6bb;
L_100cf599:;
E_100cf599:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t58 = self->f_0;
    t59 = XI_CALL_AT(-48, (uintptr_t)((struct o_100cf210_v1023 *)t58)->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_100cf5a3:;
    if (eax == 0)
    {
        goto L_100cf624;
    }
E_100cf5a7:;
    if (self->f_768 == 0u)
    {
        goto L_100cf61a;
    }
    edi = self->f_768;
E_100cf5b1:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t62 = (XI_AT(-52) XiActor_GetRace(0u, (struct o_10084420_1 *)edi, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_100cf5be:;
    l_34.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t64 = Actor_LookupPercentScaleA(0u, (void *)(&self->f_878_4), (*out_eax), eax, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t65 = (*out_edx);
    d66 = xi_fpop(pnx_st, pnx_top);
    eax = t64;
    edx = t65;
    x0 = d66;
E_100cf5c6:;
    arg_0x4 = xi_as_u32((float)((float)x0));
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t67 = (XI_AT(-52) XiActor_GetRace(0u, (struct o_10084420_1 *)edi, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_100cf5d1:;
    l_34.f_0 = eax;
    *out_edx = edx;
    Actor_LookupPercentScaleB(0u, (void *)(&self->f_878_4), (*out_eax), eax, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t69 = (*out_edx);
    d70 = xi_fpop(pnx_st, pnx_top);
    edx = t69;
    x0 = d70;
E_100cf5d9:;
    t71 = arg_0x4;
    self->f_758 = (float)((float)x0);
    self->f_760 = t71;
    *out_eax = t71;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t72 = (XiActor_GetGraphSize((struct o_10084500_0 *)edi, &pnx_callee_eax), pnx_callee_eax);
    }
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
    ebx = (uint32_t)edi + 0x878u;
E_100cf5f6:;
    l_34.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t74 = Actor_GetPercentScaleByIndex((struct o_10022120_0 *)((struct o_100cf210_v1405 *)ebx), eax, pnx_st, pnx_top, pnx_fcw);
    t75 = (*out_edx);
    d76 = xi_fpop(pnx_st, pnx_top);
    eax = t74;
    edx = t75;
    x0 = d76;
E_100cf5fe:;
    arg_0x4 = xi_as_u32((float)((float)x0));
    l_34.f_0 = 1u;
    Actor_GetPercentScaleByIndex((struct o_10022120_0 *)((struct o_100cf210_v1405 *)ebx), 1u, pnx_st, pnx_top, pnx_fcw);
    d77 = xi_fpop(pnx_st, pnx_top);
    x0 = d77;
E_100cf60b:;
    d78 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) / x0);
    self->f_754 = (float)((float)d78);
    goto L_100cf6bb;
L_100cf61a:;
E_100cf61a:;
    l_34.f_0 = (uintptr_t)(&g_1035f8ec);
    goto L_100cf6b3;
L_100cf624:;
E_100cf624:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t79 = self->f_0;
    t80 = XI_CALL_AT(-48, (uintptr_t)((struct o_100cf210_v1023 *)t79)->f_378, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t81 = (*out_edx);
    eax = t80;
    edx = t81;
E_100cf62e:;
    if (eax == 0)
    {
        goto L_100cf65c;
    }
E_100cf632:;
    if (self->f_76c == 0u)
    {
        ecx = self->f_76c;
        goto L_100cf655;
    }
    ecx = self->f_76c;
E_100cf63c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t82 = (XiActor_XiActor_GetRenderFlags4_BitsFrom30(((struct o_10084520_0 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t83 = (*out_edx);
    eax = t82;
    edx = t83;
L_100cf641:;
E_100cf641:;
    l_34.f_0 = eax;
    Actor_GetPercentScaleByIndex((struct o_10022120_0 *)(&self->f_878_4), eax, pnx_st, pnx_top, pnx_fcw);
    d86 = xi_fpop(pnx_st, pnx_top);
    x0 = d86;
E_100cf64d:;
    self->f_754 = (float)((float)x0);
    goto L_100cf6bb;
L_100cf655:;
E_100cf655:;
    l_34.f_0 = (uintptr_t)(&g_1035f8b0);
    goto L_100cf6b3;
L_100cf65c:;
E_100cf65c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t84 = (XiActor_GetGraphSize((struct o_10084500_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
E_100cf663:;
    goto L_100cf641;
L_100cf665:;
E_100cf665:;
    if (self->f_768 == 0u)
    {
        goto L_100cf6ae;
    }
    edi = self->f_768;
E_100cf66f:;
    t87 = ((struct o_100cf210_v1437 *)edi)->f_885;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t87))) << 0);
    t88 = (uint8_t)((uint32_t)arg_0x4);
    l_34.f_0 = t88;
    *out_eax = ((uint32_t)eax & 0xffffff00u) | t87;
    *out_edx = edx;
    t89 = Actor_GetPercentScaleByIndex((struct o_10022120_0 *)(&self->f_878_4), t88, pnx_st, pnx_top, pnx_fcw);
    t90 = (*out_edx);
    d91 = xi_fpop(pnx_st, pnx_top);
    eax = t89;
    edx = t90;
    x0 = d91;
E_100cf68b:;
    arg_0x4 = xi_as_u32((float)((float)x0));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t92 = (XiActor_GetGraphSize((struct o_10084500_0 *)edi, &pnx_callee_eax), pnx_callee_eax);
    }
    t93 = (*out_edx);
    eax = t92;
    edx = t93;
E_100cf696:;
    l_34.f_0 = eax;
    Actor_GetPercentScaleByIndex((struct o_10022120_0 *)(&((struct o_100cf210_v1114 *)edi)->a_878[0]), eax, pnx_st, pnx_top, pnx_fcw);
    d94 = xi_fpop(pnx_st, pnx_top);
    x0 = d94;
E_100cf6a2:;
    d95 = xi_fr(pnx_fcw, x0 * ((double)xi_as_f32((uint32_t)arg_0x4)));
    self->f_754 = (float)((float)d95);
    goto L_100cf6bb;
L_100cf6ae:;
E_100cf6ae:;
    l_34.f_0 = (uintptr_t)(&g_1035f870);
    goto L_100cf6b3;
    return;
}

#undef CXiActor_SpawnResourceGenerators
#undef arg_at_4
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetModel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a12) CXiSkeletonActor_SetModel(((a0) == 0x100cf228u ? 1u : (a0) == 0x100cf239u ? 2u : (a0) == 0x100cf245u ? 3u : (a0) == 0x100cf250u ? 4u : (a0) == 0x100cf25au ? 5u : (a0) == 0x100cf266u ? 6u : (a0) == 0x100cf271u ? 7u : (a0) == 0x100cf275u ? 8u : (a0) == 0x100cf27au ? 9u : (a0) == 0x100cf27cu ? 10u : (a0) == 0x100cf28cu ? 11u : (a0) == 0x100cf294u ? 12u : (a0) == 0x100cf2a3u ? 13u : (a0) == 0x100cf2aeu ? 14u : (a0) == 0x100cf2b9u ? 15u : (a0) == 0x100cf2c1u ? 16u : (a0) == 0x100cf2cbu ? 17u : (a0) == 0x100cf2d6u ? 18u : (a0) == 0x100cf2dbu ? 19u : (a0) == 0x100cf2ddu ? 20u : (a0) == 0x100cf2eeu ? 21u : (a0) == 0x100cf2ffu ? 22u : (a0) == 0x100cf309u ? 23u : (a0) == 0x100cf311u ? 24u : (a0) == 0x100cf31au ? 25u : (a0) == 0x100cf32bu ? 26u : (a0) == 0x100cf336u ? 27u : (a0) == 0x100cf33bu ? 28u : (a0) == 0x100cf343u ? 29u : (a0) == 0x100cf349u ? 30u : (a0) == 0x100cf351u ? 31u : (a0) == 0x100cf357u ? 32u : (a0) == 0x100cf35eu ? 33u : (a0) == 0x100cf368u ? 34u : (a0) == 0x100cf36eu ? 35u : (a0) == 0x100cf375u ? 36u : (a0) == 0x100cf37fu ? 37u : (a0) == 0x100cf385u ? 38u : (a0) == 0x100cf38cu ? 39u : (a0) == 0x100cf396u ? 40u : (a0) == 0x100cf39cu ? 41u : (a0) == 0x100cf3a3u ? 42u : (a0) == 0x100cf3adu ? 43u : (a0) == 0x100cf3b3u ? 44u : (a0) == 0x100cf3bau ? 45u : (a0) == 0x100cf3c4u ? 46u : (a0) == 0x100cf3cau ? 47u : (a0) == 0x100cf3d1u ? 48u : (a0) == 0x100cf3dbu ? 49u : (a0) == 0x100cf3e1u ? 50u : (a0) == 0x100cf3e8u ? 51u : (a0) == 0x100cf3f2u ? 52u : (a0) == 0x100cf3f8u ? 53u : (a0) == 0x100cf3ffu ? 54u : (a0) == 0x100cf409u ? 55u : (a0) == 0x100cf40fu ? 56u : (a0) == 0x100cf417u ? 57u : (a0) == 0x100cf420u ? 58u : (a0) == 0x100cf428u ? 59u : (a0) == 0x100cf431u ? 60u : (a0) == 0x100cf439u ? 61u : (a0) == 0x100cf442u ? 62u : (a0) == 0x100cf44au ? 63u : (a0) == 0x100cf453u ? 64u : (a0) == 0x100cf45au ? 65u : (a0) == 0x100cf464u ? 66u : (a0) == 0x100cf46au ? 67u : (a0) == 0x100cf471u ? 68u : (a0) == 0x100cf476u ? 69u : (a0) == 0x100cf480u ? 70u : (a0) == 0x100cf488u ? 71u : (a0) == 0x100cf492u ? 72u : (a0) == 0x100cf498u ? 73u : (a0) == 0x100cf49fu ? 74u : (a0) == 0x100cf4a3u ? 75u : (a0) == 0x100cf4adu ? 76u : (a0) == 0x100cf4b5u ? 77u : (a0) == 0x100cf4bfu ? 78u : (a0) == 0x100cf4c5u ? 79u : (a0) == 0x100cf4d0u ? 80u : (a0) == 0x100cf4dcu ? 81u : (a0) == 0x100cf4e6u ? 82u : (a0) == 0x100cf4eeu ? 83u : (a0) == 0x100cf4f8u ? 84u : (a0) == 0x100cf500u ? 85u : (a0) == 0x100cf50au ? 86u : (a0) == 0x100cf50eu ? 87u : (a0) == 0x100cf518u ? 88u : (a0) == 0x100cf51fu ? 89u : (a0) == 0x100cf52bu ? 90u : (a0) == 0x100cf536u ? 91u : (a0) == 0x100cf540u ? 92u : (a0) == 0x100cf54au ? 93u : (a0) == 0x100cf54eu ? 94u : (a0) == 0x100cf558u ? 95u : (a0) == 0x100cf55du ? 96u : (a0) == 0x100cf572u ? 97u : (a0) == 0x100cf57cu ? 98u : (a0) == 0x100cf586u ? 99u : (a0) == 0x100cf58au ? 100u : (a0) == 0x100cf599u ? 101u : (a0) == 0x100cf5a3u ? 102u : (a0) == 0x100cf5a7u ? 103u : (a0) == 0x100cf5b1u ? 104u : (a0) == 0x100cf5beu ? 105u : (a0) == 0x100cf5c6u ? 106u : (a0) == 0x100cf5d1u ? 107u : (a0) == 0x100cf5d9u ? 108u : (a0) == 0x100cf5f6u ? 109u : (a0) == 0x100cf5feu ? 110u : (a0) == 0x100cf60bu ? 111u : (a0) == 0x100cf61au ? 112u : (a0) == 0x100cf624u ? 113u : (a0) == 0x100cf62eu ? 114u : (a0) == 0x100cf632u ? 115u : (a0) == 0x100cf63cu ? 116u : (a0) == 0x100cf641u ? 117u : (a0) == 0x100cf64du ? 118u : (a0) == 0x100cf655u ? 119u : (a0) == 0x100cf65cu ? 120u : (a0) == 0x100cf663u ? 121u : (a0) == 0x100cf665u ? 122u : (a0) == 0x100cf66fu ? 123u : (a0) == 0x100cf68bu ? 124u : (a0) == 0x100cf696u ? 125u : (a0) == 0x100cf6a2u ? 126u : (a0) == 0x100cf6aeu ? 127u : (a0) == 0x100cf6b3u ? 128u : (a0) == 0x100cf6b8u ? 129u : (a0) == 0x100cf6bbu ? 130u : (a0) == 0x100cf6c6u ? 131u : (a0) == 0x100cf6dcu ? 132u : (a0) == 0x100cf6e2u ? 133u : (a0) == 0x100cf6e8u ? 134u : (a0) == 0x100cf6f3u ? 135u : (a0) == 0x100cf6f9u ? 136u : (a0) == 0x100cf703u ? 137u : (a0) == 0x100cf70cu ? 138u : (a0) == 0x100cf71bu ? 139u : (a0) == 0x100cf725u ? 140u : (a0) == 0x100cf72eu ? 141u : (a0) == 0x100cf732u ? 142u : (a0) == 0x100cf73eu ? 143u : 0u), (struct o_100cf210_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (struct o_100cf210_1 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
