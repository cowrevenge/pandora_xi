/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c59b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_Constructor_Factory_100c59b0.h"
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

uint32_t CXiSkeletonActor_Constructor_Factory(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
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
    ;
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
E_100c59b0:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)(CXiCollisionActor_Constructor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    t3 = (uint32_t)(uintptr_t)((CYyModel_Constructor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), t2, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t4 = (*out_edx);
    xi_st32(self + (1844), (uint32_t)(0u));
    xi_st32(self + (1872), (uint32_t)(0u));
    xi_st32(self + (1860), (uint32_t)(0x3dcccccdu));
    xi_st32(self + (1856), (uint32_t)(0u));
    xi_st32(self + (1852), (uint32_t)(0u));
    xi_st32(self + (1868), (uint32_t)(0u));
    xi_st32(self + (1840), (uint32_t)(0x48u));
    xi_st32(self + (1848), (uint32_t)(0u));
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((ActorHandle_Constructor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7a8u)), 0u));
    t6 = (*out_edx);
    t7 = (uint32_t)(uintptr_t)(Actor_InitIndexTable((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x878u), t6, t6, (uint32_t *)(uintptr_t)(out_edx)));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (uint32_t)(uintptr_t)((LinkNode_Init((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8c8u)), 0u));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (uint32_t)(uintptr_t)((OcclusionQuery_Init((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8f0u)), 0u));
    t12 = (*out_edx);
    t13 = (uint32_t)(uintptr_t)((MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x998u), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t14 = xi_ld32(self + (136));
    xi_st32(self + (0), (uint32_t)(0x10330f40u));
    xi_st32(self + (136), (uint32_t)(t14 | 8u));
    (CXiSkeletonActor_Init(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, t14 | 8u, in_esi, in_fswx, edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t15 = (*out_edx);
    xi_st32(self + (164), (uint32_t)(arg3));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (160)) != 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, arg2) + (160));
        goto L_100c5b37;
    }
    edx = t15;
E_100c5a6e:
    if ((int32_t)arg3 < 37) goto L_100c5a8d;
E_100c5a73:
    if ((int32_t)arg3 > 52) goto L_100c5a8d;
E_100c5a78:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    (ErrorReport_NoOpVarargsB(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5a8d: ;
E_100c5a8d:
    if ((int32_t)arg3 < 5) goto L_100c5aac;
E_100c5a92:
    if ((int32_t)arg3 > 36) goto L_100c5aac;
E_100c5a97:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (ErrorReport_NoOpVarargsB(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5aac: ;
E_100c5aac:
    if ((int32_t)arg3 < 61) goto L_100c5acb;
E_100c5ab1:
    if ((int32_t)arg3 > 81) goto L_100c5acb;
E_100c5ab6:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (ErrorReport_NoOpVarargsB(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5acb: ;
E_100c5acb:
    if ((int32_t)arg3 < 53) goto L_100c5aea;
E_100c5ad0:
    if ((int32_t)arg3 > 60) goto L_100c5aea;
E_100c5ad5:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (ErrorReport_NoOpVarargsB(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5aea: ;
E_100c5aea:
    if ((int32_t)arg3 < 82) goto L_100c5b06;
E_100c5aef:
    if (arg3 != 0x52u && (int32_t)(arg3 - 0x52u) < 0 == ((arg3 ^ 0x52u) & (arg3 ^ arg3 - 0x52u)) >> 0x1fu) goto L_100c5b06;
E_100c5af1:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (ErrorReport_NoOpVarargsB(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5b06: ;
E_100c5b06:
    if ((int32_t)arg3 < 83) goto L_100c5b22;
E_100c5b0b:
    if (arg3 != 0x53u && (int32_t)(arg3 - 0x53u) < 0 == ((arg3 ^ 0x53u) & (arg3 ^ arg3 - 0x53u)) >> 0x1fu) goto L_100c5b22;
E_100c5b0d:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (ErrorReport_NoOpVarargsB(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5b22: ;
E_100c5b22:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (ErrorReport_NoOpVarargsB(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5b37: ;
E_100c5b37:
    if ((int32_t)arg3 < 53) goto L_100c5b46;
E_100c5b3c:
    if ((int32_t)arg3 > 60) goto L_100c5b46;
E_100c5b41:
    edi = arg3 - 0x33u;
L_100c5b71: ;
E_100c5b71:
    xi_st32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x768u), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, ebp + edi * 4u + 0x768u), (uint32_t)(uintptr_t)(self));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    fn_10026e90((uint32_t)(uintptr_t)(self + 0x5fcu), arg1, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    xi_st32(self + (1544), (uint32_t)(0x3f800000u));
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9d8u);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t17 = (uint32_t)(uintptr_t)(fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9d8u), arg1, (uint32_t *)(uintptr_t)(out_edx)));
    t18 = (*out_ecx);
    xi_st32(self + (2532), (uint32_t)(0x3f800000u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x678u);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    fn_10026e90((uint32_t)(uintptr_t)(self + 0x678u), (uint32_t)(uintptr_t)(self + 0x5fcu), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x768u))) + (112));
    t21 = xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x768u));
    xi_st32(self + (112), (uint32_t)(t20));
    *out_eax = t21;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t19;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-16)));
    t22 = pnx_gcall(0x10074a10u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = send_0x00C_gameok(XI_CAST(unsigned char *, in_ecx), (*out_ecx), edx, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    if ((uint8_t)t25 != 0u)
    {
        eax = t25;
        edx = t26;
E_100c5be0:
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        XiSkeletonActor_XiSkeletonActor_Create(0u, (struct XiSkeletonActor *)(uintptr_t)(uintptr_t)(self), 0xffffffffu, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
E_100c5be9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_100c5b46: ;
E_100c5b46:
    if ((int32_t)arg3 < 37) goto L_100c5b57;
E_100c5b4b:
    if ((int32_t)arg3 > 52) goto L_100c5b57;
E_100c5b50:
    edi = 1u;
    goto L_100c5b71;
L_100c5b57: ;
E_100c5b57:
    if ((int32_t)arg3 < 82) goto L_100c5b65;
E_100c5b5c:
    if (arg3 != 0x52u && (int32_t)(arg3 - 0x52u) < 0 == ((arg3 ^ 0x52u) & (arg3 ^ arg3 - 0x52u)) >> 0x1fu) goto L_100c5b65;
E_100c5b5e:
    edi = 0xau;
    goto L_100c5b71;
L_100c5b65: ;
E_100c5b65:
    if ((int32_t)arg3 < 83)
    {
        edi = 0u;
    }
    else
    {
E_100c5b6a:
        if (arg3 != 0x53u && (int32_t)(arg3 - 0x53u) < 0 == ((arg3 ^ 0x53u) & (arg3 ^ arg3 - 0x53u)) >> 0x1fu)
        {
            edi = 0u;
        }
        else
        {
E_100c5b6c:
            edi = 0xbu;
        }
    }
    goto L_100c5b71;
    return eax;
}
