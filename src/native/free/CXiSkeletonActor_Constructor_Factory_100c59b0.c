/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c59b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_Constructor_Factory_100c59b0.h"
#include "YmSchedulerTask_fn_10074a10_10074a10.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Actor_InitIndexTable_10022230.h"
#include "CXiCollisionActor_Constructor_100a4c20.h"
#include "CXiSkeletonActor_Init_100c5d60.h"
#include "CYyModel_Constructor_1002b4b0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "LinkNode_Init_10055240.h"
#include "MathVector_ReturnThis_10027990.h"
#include "OcclusionQuery_Init_1006c260.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"
#include "fn_10026e90_10026e90.h"
#include "send_0x00C_gameok_10093db0.h"

uint32_t CXiSkeletonActor_Constructor_Factory(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100c5a6eu: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5a6e;
    case 0x100c5a73u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5a73;
    case 0x100c5a78u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5a78;
    case 0x100c5a8du: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5a8d;
    case 0x100c5a92u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5a92;
    case 0x100c5a97u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5a97;
    case 0x100c5aacu: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5aac;
    case 0x100c5ab1u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5ab1;
    case 0x100c5ab6u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5ab6;
    case 0x100c5acbu: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5acb;
    case 0x100c5ad0u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5ad0;
    case 0x100c5ad5u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5ad5;
    case 0x100c5aeau: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5aea;
    case 0x100c5aefu: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5aef;
    case 0x100c5af1u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5af1;
    case 0x100c5b06u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b06;
    case 0x100c5b0bu: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b0b;
    case 0x100c5b0du: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b0d;
    case 0x100c5b22u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b22;
    case 0x100c5b37u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b37;
    case 0x100c5b3cu: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b3c;
    case 0x100c5b41u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b41;
    case 0x100c5b46u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b46;
    case 0x100c5b4bu: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b4b;
    case 0x100c5b50u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b50;
    case 0x100c5b57u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b57;
    case 0x100c5b5cu: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b5c;
    case 0x100c5b5eu: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b5e;
    case 0x100c5b65u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b65;
    case 0x100c5b6au: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b6a;
    case 0x100c5b6cu: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b6c;
    case 0x100c5b71u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5b71;
    case 0x100c5be0u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5be0;
    case 0x100c5be9u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c5be9;
    default: break;
    }

    *out_edx = in_edx;
    t1 = CXiCollisionActor_Constructor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
    t2 = (*out_edx);
    { pnx_callee_eax = (*out_eax); *out_edx = t2; t3 = (CYyModel_Constructor((uint32_t)(uintptr_t)(self) + 0x674u, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x734u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x750u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x744u), (uint32_t)(0x3dcccccdu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x740u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x73cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x730u), (uint32_t)(0x48u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x738u), (uint32_t)(0u));
    *out_edx = t4;
    t5 = ActorHandle_Constructor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x7a8u));
    t6 = (*out_edx);
    t7 = Actor_InitIndexTable(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u), t6, (pnx_sp0_src - 0x10u), out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    { pnx_callee_eax = (*out_eax); t9 = (LinkNode_Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x8c8u), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t10 = (*out_edx);
    *out_edx = t10;
    OcclusionQuery_Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x8f0u)); t11 = 0u;
    t12 = (*out_edx);
    { pnx_callee_eax = (*out_eax); t13 = (MathVector_ReturnThis((uint32_t)(uintptr_t)(self) + 0x998u, &pnx_callee_eax), pnx_callee_eax); }
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10330f40u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (uint32_t)(t14 | 8u));
    (CXiSkeletonActor_Init(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t15 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (uint32_t)(arg3));
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0xa0u)) != 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, arg2 + 0xa0u));
        goto L_100c5b37;
    }
    edx = t15;
    E_100c5a6e: ;
    if ((int32_t)arg3 < 37) goto L_100c5a8d;
    E_100c5a73: ;
    if ((int32_t)arg3 > 52) goto L_100c5a8d;
    E_100c5a78: ;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5a8d: ;
    E_100c5a8d: ;
    if ((int32_t)arg3 < 5) goto L_100c5aac;
    E_100c5a92: ;
    if ((int32_t)arg3 > 36) goto L_100c5aac;
    E_100c5a97: ;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5aac: ;
    E_100c5aac: ;
    if ((int32_t)arg3 < 61) goto L_100c5acb;
    E_100c5ab1: ;
    if ((int32_t)arg3 > 81) goto L_100c5acb;
    E_100c5ab6: ;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5acb: ;
    E_100c5acb: ;
    if ((int32_t)arg3 < 53) goto L_100c5aea;
    E_100c5ad0: ;
    if ((int32_t)arg3 > 60) goto L_100c5aea;
    E_100c5ad5: ;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5aea: ;
    E_100c5aea: ;
    if ((int32_t)arg3 < 82) goto L_100c5b06;
    E_100c5aef: ;
    if (arg3 != 0x52u && (int32_t)(arg3 - 0x52u) < 0 == ((arg3 ^ 0x52u) & (arg3 ^ arg3 - 0x52u)) >> 0x1fu) goto L_100c5b06;
    E_100c5af1: ;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5b06: ;
    E_100c5b06: ;
    if ((int32_t)arg3 < 83) goto L_100c5b22;
    E_100c5b0b: ;
    if (arg3 != 0x53u && (int32_t)(arg3 - 0x53u) < 0 == ((arg3 ^ 0x53u) & (arg3 ^ arg3 - 0x53u)) >> 0x1fu) goto L_100c5b22;
    E_100c5b0d: ;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5b22: ;
    E_100c5b22: ;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5b37: ;
    E_100c5b37: ;
    if ((int32_t)arg3 < 53) goto L_100c5b46;
    E_100c5b3c: ;
    if ((int32_t)arg3 > 60) goto L_100c5b46;
    E_100c5b41: ;
    edi = arg3 - 0x33u;
L_100c5b71: ;
    E_100c5b71: ;
    xi_st32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x768u), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, ebp + edi * 4u + 0x768u), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_edx = arg1;
    fn_10026e90((uint32_t)(uintptr_t)(self) + 0x5fcu, arg1, out_edx);
    t16 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x608u), (uint32_t)(0x3f800000u));
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x9d8u;
    t17 = fn_10026e90((uint32_t)(uintptr_t)(self) + 0x9d8u, arg1, out_edx);
    t18 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9e4u), (uint32_t)(0x3f800000u));
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x678u;
    fn_10026e90((uint32_t)(uintptr_t)(self) + 0x678u, (uint32_t)(uintptr_t)(self) + 0x5fcu, out_edx);
    t19 = (*out_edx);
    t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x768u)) + 0x70u));
    t21 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x768u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(t20));
    *out_eax = t21;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t19;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(ebp)); YmSchedulerTask_fn_10074a10((*out_eax), (pnx_sp0_src - 0x18u), out_ecx, out_edx); t22 = 0u; }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = send_0x00C_gameok(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x14u), out_ecx, out_edx);
    t26 = (*out_edx);
    if ((uint8_t)t25 != 0u)
    {
        eax = t25;
        edx = t26;
    E_100c5be0: ;
        { pnx_callee_eax = (*out_eax); XiSkeletonActor_XiSkeletonActor_Create(0u, XI_CAST(struct XiSkeletonActor *, (uint32_t)(uintptr_t)(self)), 0xffffffffu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    }
    E_100c5be9: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5b46: ;
    E_100c5b46: ;
    if ((int32_t)arg3 < 37) goto L_100c5b57;
    E_100c5b4b: ;
    if ((int32_t)arg3 > 52) goto L_100c5b57;
    E_100c5b50: ;
    edi = 1u;
    goto L_100c5b71;
L_100c5b57: ;
    E_100c5b57: ;
    if ((int32_t)arg3 < 82) goto L_100c5b65;
    E_100c5b5c: ;
    if (arg3 != 0x52u && (int32_t)(arg3 - 0x52u) < 0 == ((arg3 ^ 0x52u) & (arg3 ^ arg3 - 0x52u)) >> 0x1fu) goto L_100c5b65;
    E_100c5b5e: ;
    edi = 0xau;
    goto L_100c5b71;
L_100c5b65: ;
    E_100c5b65: ;
    if ((int32_t)arg3 < 83)
    {
        edi = 0u;
    }
    else
    {
    E_100c5b6a: ;
        if (arg3 != 0x53u && (int32_t)(arg3 - 0x53u) < 0 == ((arg3 ^ 0x53u) & (arg3 ^ arg3 - 0x53u)) >> 0x1fu)
        {
            edi = 0u;
        }
        else
        {
    E_100c5b6c: ;
            edi = 0xbu;
        }
    }
    goto L_100c5b71;
    return 0u;
}
