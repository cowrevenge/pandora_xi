/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cf210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_SetModel_100cf210.h"
#include "Actor_GetPercentScaleByIndex_10022120.h"
#include "Actor_LookupPercentScaleA_10022190.h"
#include "Actor_LookupPercentScaleB_100221e0.h"
#include "CMoGeneratorClone_CreateInstance_100536c0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "CXiActor_SpawnResourceGenerators_10085060.h"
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

void CXiSkeletonActor_SetModel(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_20;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t92;
    uint32_t t93;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    switch (pnx_entry)
    {
    case 0x100cf228u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100cf228;
    case 0x100cf239u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf239;
    case 0x100cf245u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf245;
    case 0x100cf250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf250;
    case 0x100cf25au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf25a;
    case 0x100cf266u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf266;
    case 0x100cf271u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf271;
    case 0x100cf275u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf275;
    case 0x100cf27au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf27a;
    case 0x100cf27cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf27c;
    case 0x100cf28cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf28c;
    case 0x100cf294u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf294;
    case 0x100cf2a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf2a3;
    case 0x100cf2aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf2ae;
    case 0x100cf2b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf2b9;
    case 0x100cf2c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf2c1;
    case 0x100cf2cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf2cb;
    case 0x100cf2d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf2d6;
    case 0x100cf2dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf2db;
    case 0x100cf2ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf2dd;
    case 0x100cf2eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf2ee;
    case 0x100cf2ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf2ff;
    case 0x100cf309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf309;
    case 0x100cf311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf311;
    case 0x100cf31au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf31a;
    case 0x100cf32bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100cf32b;
    case 0x100cf336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf336;
    case 0x100cf33bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf33b;
    case 0x100cf343u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf343;
    case 0x100cf349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf349;
    case 0x100cf351u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf351;
    case 0x100cf357u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf357;
    case 0x100cf35eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf35e;
    case 0x100cf368u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf368;
    case 0x100cf36eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf36e;
    case 0x100cf375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf375;
    case 0x100cf37fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf37f;
    case 0x100cf385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf385;
    case 0x100cf38cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf38c;
    case 0x100cf396u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf396;
    case 0x100cf39cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf39c;
    case 0x100cf3a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf3a3;
    case 0x100cf3adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf3ad;
    case 0x100cf3b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf3b3;
    case 0x100cf3bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf3ba;
    case 0x100cf3c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf3c4;
    case 0x100cf3cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf3ca;
    case 0x100cf3d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf3d1;
    case 0x100cf3dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf3db;
    case 0x100cf3e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf3e1;
    case 0x100cf3e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf3e8;
    case 0x100cf3f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf3f2;
    case 0x100cf3f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf3f8;
    case 0x100cf3ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf3ff;
    case 0x100cf409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf409;
    case 0x100cf40fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf40f;
    case 0x100cf417u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf417;
    case 0x100cf420u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf420;
    case 0x100cf428u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf428;
    case 0x100cf431u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf431;
    case 0x100cf439u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf439;
    case 0x100cf442u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf442;
    case 0x100cf44au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf44a;
    case 0x100cf453u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf453;
    case 0x100cf45au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf45a;
    case 0x100cf464u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf464;
    case 0x100cf46au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf46a;
    case 0x100cf471u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf471;
    case 0x100cf476u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf476;
    case 0x100cf480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf480;
    case 0x100cf488u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf488;
    case 0x100cf492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf492;
    case 0x100cf498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf498;
    case 0x100cf49fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf49f;
    case 0x100cf4a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf4a3;
    case 0x100cf4adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf4ad;
    case 0x100cf4b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf4b5;
    case 0x100cf4bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf4bf;
    case 0x100cf4c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf4c5;
    case 0x100cf4d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf4d0;
    case 0x100cf4dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf4dc;
    case 0x100cf4e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf4e6;
    case 0x100cf4eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf4ee;
    case 0x100cf4f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf4f8;
    case 0x100cf500u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf500;
    case 0x100cf50au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf50a;
    case 0x100cf50eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf50e;
    case 0x100cf518u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf518;
    case 0x100cf51fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf51f;
    case 0x100cf52bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cf52b;
    case 0x100cf536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf536;
    case 0x100cf540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf540;
    case 0x100cf54au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf54a;
    case 0x100cf54eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf54e;
    case 0x100cf558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf558;
    case 0x100cf55du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cf55d;
    case 0x100cf572u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf572;
    case 0x100cf57cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf57c;
    case 0x100cf586u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf586;
    case 0x100cf58au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf58a;
    case 0x100cf599u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf599;
    case 0x100cf5a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf5a3;
    case 0x100cf5a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf5a7;
    case 0x100cf5b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf5b1;
    case 0x100cf5beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf5be;
    case 0x100cf5c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cf5c6;
    case 0x100cf5d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf5d1;
    case 0x100cf5d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cf5d9;
    case 0x100cf5f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf5f6;
    case 0x100cf5feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cf5fe;
    case 0x100cf60bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cf60b;
    case 0x100cf61au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf61a;
    case 0x100cf624u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf624;
    case 0x100cf62eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf62e;
    case 0x100cf632u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf632;
    case 0x100cf63cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf63c;
    case 0x100cf641u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf641;
    case 0x100cf64du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cf64d;
    case 0x100cf655u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf655;
    case 0x100cf65cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf65c;
    case 0x100cf663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf663;
    case 0x100cf665u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf665;
    case 0x100cf66fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf66f;
    case 0x100cf68bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cf68b;
    case 0x100cf696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf696;
    case 0x100cf6a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cf6a2;
    case 0x100cf6aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf6ae;
    case 0x100cf6b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf6b3;
    case 0x100cf6b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf6b8;
    case 0x100cf6bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf6bb;
    case 0x100cf6c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf6c6;
    case 0x100cf6dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf6dc;
    case 0x100cf6e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf6e2;
    case 0x100cf6e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf6e8;
    case 0x100cf6f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf6f3;
    case 0x100cf6f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf6f9;
    case 0x100cf703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf703;
    case 0x100cf70cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf70c;
    case 0x100cf71bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf71b;
    case 0x100cf725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100cf725;
    case 0x100cf72eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf72e;
    case 0x100cf732u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100cf732;
    case 0x100cf73eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100cf73e;
    default: break;
    }

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    ebp = t1;
    E_100cf228: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x29u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_edx = edx;
    CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), eax, 0x29u, 0u);
    t4 = (*out_edx);
    edx = t4;
    E_100cf239: ;
    if (xi_ld32(pnx_sp0 + (-32)) == 0u)
    {
        ebx = in_ebx;
        goto L_100cf70c;
    }
    eax = xi_ld32(pnx_sp0 + (-32));
    E_100cf245: ;
    *out_eax = eax;
    *out_edx = edx;
    t5 = CYyModel_CreateModelBase(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x674u), (*out_edx), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    E_100cf250: ;
    if (eax == 0u)
    {
        ebx = in_ebx;
        goto L_100cf73e;
    }
    edi = eax;
    E_100cf25a: ;
    t7 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t7));
    *out_edx = t7;
    KzOSM_fn_10029e50(XI_CAST(uint32_t *, edi), t7, (*out_esi), (pnx_sp0_src - 0x34u), out_ecx, out_edx);
    t8 = (*out_edx);
    edx = t8;
    E_100cf266: ;
    *out_edx = edx;
    (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)))), xi_ld32(pnx_sp0 + (-32)), xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)))), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t9 = (*out_edx);
    edx = t9;
    E_100cf271: ;
    if (ebp == 0u)
    {
    E_100cf27a: ;
        eax = 0u;
    }
    else
    {
    E_100cf275: ;
        eax = xi_ld32(XI_PTR(unsigned char *, ebp));
    }
    E_100cf27c: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x2au));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, eax), 0x2au, 0u, 0xffffffffu, (*out_ebx), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t10 = (*out_edx);
    edx = t10;
    E_100cf28c: ;
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_100cf2c1;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
L_100cf294: ;
    E_100cf294: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = edx;
    t12 = KzObject_ConnectOSM(XI_CAST(unsigned char *, edi), t11, (*out_edx), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    E_100cf2a3: ;
    *out_edx = edx;
    t14 = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)))), eax, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)))), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    E_100cf2ae: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(0u)); (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (*out_ebx), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t16 = (*out_edx);
    edx = t16;
    E_100cf2b9: ;
    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_100cf294;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
L_100cf2c1: ;
    E_100cf2c1: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t18 = pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, t17 + 0x358u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    E_100cf2cb: ;
    arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(eax != 0u) << 0);
    if (ebp == 0u)
    {
    E_100cf2db: ;
        eax = 0u;
    }
    else
    {
    E_100cf2d6: ;
        eax = xi_ld32(XI_PTR(unsigned char *, ebp));
    }
    E_100cf2dd: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x45u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, eax), 0x45u, 0u, 0xffffffffu, (*out_ebx), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    ecx = t20;
    edx = t21;
    E_100cf2ee: ;
    if (xi_ld32(pnx_sp0 + (-8)) == 0u) goto L_100cf4dc;
    eax = xi_ld32(pnx_sp0 + (-8));
L_100cf2ff: ;
    E_100cf2ff: ;
    if (eax != 0u)
    {
        ebp = eax;
    E_100cf309: ;
        if ((uint8_t)arg_0x4 == 0u)
        {
            ecx = (ecx & 0xffffff00u) | (uint8_t)arg_0x4;
            goto L_100cf357;
        }
        ecx = (ecx & 0xffffff00u) | (uint8_t)arg_0x4;
    E_100cf311: ;
        t22 = xi_ld32(XI_PTR(unsigned char *, eax + 0x20u));
        if (t22 != 0x6e756f6du) goto L_100cf33b;
    E_100cf31a: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax + 0x30u));
        *out_eax = eax + 0x30u;
        *out_edx = edx;
        t23 = CXiSkeletonActor_SetModel_inner_step_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x878u), XI_CAST(uint32_t *, eax + 0x30u));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    E_100cf32b: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp + 0x38u));
        *out_eax = eax;
        *out_edx = edx;
        t25 = CXiSkeletonActor_SetModel_inner_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x878u), XI_CAST(uint32_t *, ebp + 0x38u));
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    E_100cf336: ;
    }
L_100cf4c5: ;
    E_100cf4c5: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(0u)); (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (*out_ebx), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    ecx = t35;
    edx = t36;
    E_100cf4d0: ;
    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_100cf2ff;
    }
L_100cf4dc: ;
    E_100cf4dc: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t37 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t38 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t37 + 0x34cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
    E_100cf4e6: ;
    if (eax != 0u) goto L_100cf665;
    E_100cf4ee: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t42 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t41 + 0x358u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
    E_100cf4f8: ;
    if (eax != 0u) goto L_100cf665;
    E_100cf500: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t45 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t46 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t45 + 0x360u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
    E_100cf50a: ;
    if (eax == 0u) goto L_100cf540;
    E_100cf50e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u)) == 0u) goto L_100cf536;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u));
    E_100cf518: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t49 = (XiActor_GetGraphSize(edi, &pnx_callee_eax), pnx_callee_eax); }
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
    E_100cf51f: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, edi + 0x878u), (pnx_sp0_src - 0x38u), eax, pnx_st, pnx_top, pnx_fcw);
    d51 = xi_fpop(pnx_st, pnx_top);
    x0 = d51;
    E_100cf52b: ;
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x754u), (float)((float)x0));
L_100cf6bb: ;
    E_100cf6bb: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x814u)) != 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-48));
    }
    else
    {
        ebx = xi_ld32(pnx_sp0 + (-48));
    E_100cf6c6: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x62697666u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t96 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t97 = pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, t96 + 0x1ecu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 5u, 0x62697666u);
        t98 = (*out_edx);
        eax = t97;
        edx = t98;
    E_100cf6dc: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax));
    E_100cf6e2: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax));
    E_100cf6e8: ;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)(self)));
                xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)(self)));
                *out_eax = eax;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t99 = CMoGeneratorClone_CreateInstance(0u, XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t100 = (*out_edx);
                eax = t99;
                edx = t100;
    E_100cf6f3: ;
                if (eax != 0u)
                {
                    edi = eax;
    E_100cf6f9: ;
                    xi_st32(XI_PTR(unsigned char *, edi + 0x64u), (uint32_t)((uint32_t)(uintptr_t)(self)));
                    (YmResource_AddRef(edi, eax, edi, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    E_100cf703: ;
                    t101 = xi_ld32(XI_PTR(unsigned char *, edi + 0x14u));
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x814u), (uint32_t)(t101));
                }
            }
        }
    }
L_100cf70c: ;
    E_100cf70c: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t102 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t103 = pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, t102 + 0x1e0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)));
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
    E_100cf71b: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    else
    {
        loc_20 = xi_ld32(XI_PTR(unsigned char *, eax));
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
    E_100cf725: ;
        *out_eax = eax;
        *out_edx = edx;
        t105 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), (*out_edx), (pnx_sp0_src - 0x30u), out_edx);
        t106 = (*out_edx);
        eax = t105;
        edx = t106;
    E_100cf72e: ;
        if ((uint8_t)eax != 0u)
        {
    E_100cf732: ;
            t107 = xi_ld32(pnx_sp0 + (-32));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t107));
            *out_eax = eax;
            { pnx_callee_eax = (*out_eax); t108 = CXiActor_SpawnResourceGenerators(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t107, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, (*out_ebp), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t109 = (*out_edx);
            eax = t108;
            edx = t109;
        }
    }
L_100cf73e: ;
    E_100cf73e: ;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    { *out_eax = eax; return; }
L_100cf33b: ;
    E_100cf33b: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x3fu)) == 0xffu)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x3fu));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x3fu));
    E_100cf343: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x89cu), (uint8_t)((uint8_t)ecx));
    }
    E_100cf349: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x3eu)) == 0xffu)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x3eu));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x3eu));
    E_100cf351: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x89du), (uint8_t)((uint8_t)ecx));
    }
L_100cf357: ;
    E_100cf357: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x30u)) < 0)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x30u));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x30u));
    E_100cf35e: ;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u)) >= 0)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u));
    E_100cf368: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u), (uint8_t)((uint8_t)ecx));
        }
    }
    E_100cf36e: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x31u)) < 0)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x31u));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x31u));
    E_100cf375: ;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x879u)) >= 0)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x879u));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x879u));
    E_100cf37f: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x879u), (uint8_t)((uint8_t)ecx));
        }
    }
    E_100cf385: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x32u)) < 0)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x32u));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x32u));
    E_100cf38c: ;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87au)) >= 0)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87au));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87au));
    E_100cf396: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87au), (uint8_t)((uint8_t)ecx));
        }
    }
    E_100cf39c: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x33u)) < 0)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x33u));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x33u));
    E_100cf3a3: ;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87bu)) >= 0)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87bu));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87bu));
    E_100cf3ad: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87bu), (uint8_t)((uint8_t)ecx));
        }
    }
    E_100cf3b3: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x34u)) < 0)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x34u));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x34u));
    E_100cf3ba: ;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87cu)) >= 0)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87cu));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87cu));
    E_100cf3c4: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87cu), (uint8_t)((uint8_t)ecx));
        }
    }
    E_100cf3ca: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x38u)) < 0)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x38u));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x38u));
    E_100cf3d1: ;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x889u)) >= 0)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x889u));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x889u));
    E_100cf3db: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x889u), (uint8_t)((uint8_t)ecx));
        }
    }
    E_100cf3e1: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x35u)) < 0)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x35u));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x35u));
    E_100cf3e8: ;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87du)) >= 0)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87du));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87du));
    E_100cf3f2: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87du), (uint8_t)((uint8_t)ecx));
        }
    }
    E_100cf3f8: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x39u)) < 0)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x39u));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x39u));
    E_100cf3ff: ;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x881u)) >= 0)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x881u));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x881u));
    E_100cf409: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x881u), (uint8_t)((uint8_t)ecx));
        }
    }
    E_100cf40f: ;
    t27 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x882u));
    if ((uint8_t)t27 == 0xffu)
    {
    E_100cf417: ;
        t28 = xi_ld8(XI_PTR(unsigned char *, eax + 0x3au));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x882u), (uint8_t)((uint8_t)t28));
        ecx = (ecx & 0xffffff00u) | t28;
    }
    E_100cf420: ;
    t29 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x883u));
    if ((uint8_t)t29 == 0xffu)
    {
    E_100cf428: ;
        t30 = xi_ld8(XI_PTR(unsigned char *, eax + 0x3bu));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x883u), (uint8_t)((uint8_t)t30));
        edx = (edx & 0xffffff00u) | t30;
    }
    E_100cf431: ;
    t31 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x884u));
    if ((uint8_t)t31 == 0xffu)
    {
    E_100cf439: ;
        t32 = xi_ld8(XI_PTR(unsigned char *, eax + 0x3cu));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x884u), (uint8_t)((uint8_t)t32));
        ecx = (ecx & 0xffffff00u) | t32;
    }
    E_100cf442: ;
    t33 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x885u));
    if ((uint8_t)t33 == 0xffu)
    {
    E_100cf44a: ;
        t34 = xi_ld8(XI_PTR(unsigned char *, eax + 0x3du));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x885u), (uint8_t)((uint8_t)t34));
        edx = (edx & 0xffffff00u) | t34;
    }
    E_100cf453: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x3eu)) < 0)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x3eu));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x3eu));
    E_100cf45a: ;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x886u)) >= 0)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x886u));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x886u));
    E_100cf464: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x886u), (uint8_t)((uint8_t)ecx));
        }
    }
    E_100cf46a: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x36u)) < 0)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x36u));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x36u));
    E_100cf471: ;
        if ((int8_t)ecx < 121)
        {
    E_100cf488: ;
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87eu)) >= 0)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87eu));
            }
            else
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87eu));
    E_100cf492: ;
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87eu), (uint8_t)((uint8_t)ecx));
            }
        }
        else
        {
    E_100cf476: ;
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u)) >= 0)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
            }
            else
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
    E_100cf480: ;
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u), (uint8_t)((uint8_t)ecx));
            }
        }
    }
    E_100cf498: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x3fu)) < 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x3fu));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x3fu));
    E_100cf49f: ;
        if ((int8_t)eax < 121)
        {
    E_100cf4b5: ;
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87eu)) < 0)
            {
    E_100cf4bf: ;
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87eu), (uint8_t)((uint8_t)eax));
            }
        }
        else
        {
    E_100cf4a3: ;
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u)) < 0)
            {
    E_100cf4ad: ;
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u), (uint8_t)((uint8_t)eax));
            }
        }
    }
    goto L_100cf4c5;
L_100cf536: ;
    E_100cf536: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1035f964u));
L_100cf6b3: ;
    E_100cf6b3: ;
    ErrorReport_NoOpVarargsB();
    E_100cf6b8: ;
    goto L_100cf6bb;
L_100cf540: ;
    E_100cf540: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t52 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t53 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t52 + 0x394u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
    E_100cf54a: ;
    if (eax == 0u) goto L_100cf57c;
    E_100cf54e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x790u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x790u));
        goto L_100cf572;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x790u));
    E_100cf558: ;
    XiActor_CXiActor_GetModelFloat9AEC0(XI_CAST(struct XiActor *, ecx), (*out_eax), (*out_edx), (pnx_sp0_src - 0x34u), pnx_st, pnx_top, pnx_fcw);
    d55 = xi_fpop(pnx_st, pnx_top);
    x0 = d55;
    E_100cf55d: ;
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x754u), (float)((float)x0));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x75cu), (uint32_t)(0x3f800000u));
    goto L_100cf6bb;
L_100cf572: ;
    E_100cf572: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1035f928u));
    goto L_100cf6b3;
L_100cf57c: ;
    E_100cf57c: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t56 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t57 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t56 + 0x3a4u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    eax = t57;
    E_100cf586: ;
    if (eax == 0u) goto L_100cf599;
    E_100cf58a: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x754u), (uint32_t)(0u));
    goto L_100cf6bb;
L_100cf599: ;
    E_100cf599: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t58 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t59 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t58 + 0x36cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
    E_100cf5a3: ;
    if (eax == 0u) goto L_100cf624;
    E_100cf5a7: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u)) == 0u) goto L_100cf61a;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u));
    E_100cf5b1: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t62 = XiActor_GetRace(0u, XI_CAST(unsigned char *, edi), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
    E_100cf5be: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t64 = Actor_LookupPercentScaleA(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u), (*out_eax), (pnx_sp0_src - 0x38u), eax, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t65 = (*out_edx);
    d66 = xi_fpop(pnx_st, pnx_top);
    eax = t64;
    edx = t65;
    x0 = d66;
    E_100cf5c6: ;
    arg_0x4 = xi_as_u32((float)((float)x0));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t67 = XiActor_GetRace(0u, XI_CAST(unsigned char *, edi), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
    E_100cf5d1: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    *out_edx = edx;
    Actor_LookupPercentScaleB(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u), (*out_eax), (pnx_sp0_src - 0x38u), eax, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t69 = (*out_edx);
    d70 = xi_fpop(pnx_st, pnx_top);
    edx = t69;
    x0 = d70;
    E_100cf5d9: ;
    t71 = arg_0x4;
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x758u), (float)((float)x0));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x760u), (uint32_t)(t71));
    *out_eax = t71;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t72 = (XiActor_GetGraphSize(edi, &pnx_callee_eax), pnx_callee_eax); }
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
    ebx = edi + 0x878u;
    E_100cf5f6: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t74 = Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, ebx), (pnx_sp0_src - 0x38u), eax, pnx_st, pnx_top, pnx_fcw);
    t75 = (*out_edx);
    d76 = xi_fpop(pnx_st, pnx_top);
    eax = t74;
    edx = t75;
    x0 = d76;
    E_100cf5fe: ;
    arg_0x4 = xi_as_u32((float)((float)x0));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, ebx), (pnx_sp0_src - 0x38u), 1u, pnx_st, pnx_top, pnx_fcw);
    d77 = xi_fpop(pnx_st, pnx_top);
    x0 = d77;
    E_100cf60b: ;
    d78 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) / x0);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x754u), (float)((float)d78));
    goto L_100cf6bb;
L_100cf61a: ;
    E_100cf61a: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1035f8ecu));
    goto L_100cf6b3;
L_100cf624: ;
    E_100cf624: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t79 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t80 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t79 + 0x378u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t81 = (*out_edx);
    eax = t80;
    edx = t81;
    E_100cf62e: ;
    if (eax == 0u) goto L_100cf65c;
    E_100cf632: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x76cu)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x76cu));
        goto L_100cf655;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x76cu));
    E_100cf63c: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t82 = (XiActor_XiActor_GetRenderFlags4_BitsFrom30(ecx, &pnx_callee_eax), pnx_callee_eax); }
    t83 = (*out_edx);
    eax = t82;
    edx = t83;
L_100cf641: ;
    E_100cf641: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u), (pnx_sp0_src - 0x38u), eax, pnx_st, pnx_top, pnx_fcw);
    d86 = xi_fpop(pnx_st, pnx_top);
    x0 = d86;
    E_100cf64d: ;
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x754u), (float)((float)x0));
    goto L_100cf6bb;
L_100cf655: ;
    E_100cf655: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1035f8b0u));
    goto L_100cf6b3;
L_100cf65c: ;
    E_100cf65c: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t84 = (XiActor_GetGraphSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
    E_100cf663: ;
    goto L_100cf641;
L_100cf665: ;
    E_100cf665: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u)) == 0u) goto L_100cf6ae;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u));
    E_100cf66f: ;
    t87 = xi_ld8(XI_PTR(unsigned char *, edi + 0x885u));
    arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)t87) << 0);
    t88 = (uint8_t)arg_0x4;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t88));
    *out_eax = (eax & 0xffffff00u) | t87;
    *out_edx = edx;
    t89 = Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u), (pnx_sp0_src - 0x38u), t88, pnx_st, pnx_top, pnx_fcw);
    t90 = (*out_edx);
    d91 = xi_fpop(pnx_st, pnx_top);
    eax = t89;
    edx = t90;
    x0 = d91;
    E_100cf68b: ;
    arg_0x4 = xi_as_u32((float)((float)x0));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t92 = (XiActor_GetGraphSize(edi, &pnx_callee_eax), pnx_callee_eax); }
    t93 = (*out_edx);
    eax = t92;
    edx = t93;
    E_100cf696: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, edi + 0x878u), (pnx_sp0_src - 0x38u), eax, pnx_st, pnx_top, pnx_fcw);
    d94 = xi_fpop(pnx_st, pnx_top);
    x0 = d94;
    E_100cf6a2: ;
    d95 = xi_fr(pnx_fcw, x0 * (double)xi_as_f32(arg_0x4));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x754u), (float)((float)d95));
    goto L_100cf6bb;
L_100cf6ae: ;
    E_100cf6ae: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1035f870u));
    goto L_100cf6b3;
    return;
}
