/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024cf70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarInit_1024cf70.h"
#include "PackVec4_10274d60.h"
#include "SceneRecord_InitRecord_102738f0.h"
#include "StAvatarInit_step_InitDefaults_1026e420.h"
#include "StAvatarScene_InitScene_10270b80.h"
#include "StAvatar_InitEntriesFromTables_1024d150.h"
#include "StAvatar_InitIndices_10250da0.h"
#include "StAvatar_InitSlotRecord_102524d0.h"
#include "StAvatar_SetSceneValue1_10271c80.h"
#include "StAvatar_SetSceneValue2_10271ca0.h"
#include "StModelItem_Init_10252ca0.h"
#include "scnFini_10271b60.h"
#include "sqTimerNow_102750b0.h"

uint32_t StAvatarInit(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1024d03eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d03e;
    case 0x1024d05fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d05f;
    case 0x1024d070u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d070;
    case 0x1024d095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d095;
    case 0x1024d0adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d0ad;
    case 0x1024d0d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d0d7;
    case 0x1024d0e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d0e0;
    case 0x1024d0e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d0e8;
    case 0x1024d0f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d0f0;
    case 0x1024d107u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d107;
    case 0x1024d129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d129;
    case 0x1024d136u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d136;
    default: break;
    }
E_1024cf70:
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t1) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (32), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t1) + (64), (uint32_t)(0x1eu));
    xi_st32(XI_PTR(unsigned char *, t1) + (36), (uint32_t)(0xffffffffu));
    *out_eax = 0xffffffffu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t2 = (uint32_t)(uintptr_t)(sqTimerNow(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1) + (40), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, t1) + (44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (60), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (68), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (72), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (76), (uint32_t)(0x47c35000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (84), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (88), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (92), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (96), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (100), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (104), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (108), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (112), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (116), (uint32_t)(0u));
    *out_eax = 0u;
    *out_ecx = t1 + 0x88u;
    t4 = (PackVec4(t1 + 0x88u, 0u, 0u, 0x41a00000u, 0x3f800000u, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t5 = (*out_ecx);
    *out_ecx = t5;
    *out_edx = t1 + 0x98u;
    pnx_esp = pnx_sp0_src - 0x24u;
    *out_eax = (PackVec4(t1 + 0x98u, 0u, 0u, 0u, 0x3f800000u, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_eax = t1 + 0x280u;
    pnx_esp = pnx_sp0_src - 0x38u;
    t8 = (SceneRecord_InitRecord(t1 + 0x280u), 0u);
    t9 = (*out_edx);
    *out_ecx = t1 + 0xa8u;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t10 = (StAvatar_InitSlotRecord(XI_CAST(uint32_t *, t1 + 0xa8u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t11 = (*out_ecx);
    *out_ecx = t11;
    *out_edx = t1 + 0xccu;
    pnx_esp = pnx_sp0_src - 0x40u;
    *out_eax = (StAvatar_InitSlotRecord(XI_CAST(uint32_t *, t1 + 0xccu), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
    ebx = t1 + 0xf8u;
    esi = t1;
    edi = 0u;
L_1024d03e: ;
E_1024d03e:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = StAvatar_InitIndices(ebx - 8u);
    t14 = (*out_edx);
    t15 = 0xffffffffu - (edi & 1u);
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t15));
    if ((int32_t)(edi + 1u) < 4)
    {
        ecx = edi & 1u;
        edx = t15;
        ebx = ebx + 0x1cu;
        edi = edi + 1u;
        goto L_1024d03e;
    }
    ecx = edi & 1u;
    edx = t15;
E_1024d05f:
    arg_0x4 = (uint32_t)(4u);
    ebx = esi + 0x78u;
    edi = esi + 0x1d0u;
L_1024d070: ;
E_1024d070:
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
    *out_eax = edi - 0x70u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t16 = StAvatar_InitIndices(edi - 0x70u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = StAvatar_InitIndices(edi);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = arg_0x4 - 1u;
    t22 = arg_0x4;
    arg_0x4 = (uint32_t)(t21);
    if (t22 != 1u)
    {
        ecx = t19;
        edx = t20;
        ebx = ebx + 4u;
        edi = edi + 0x1cu;
        goto L_1024d070;
    }
    eax = t21;
    ecx = t19;
    edx = t20;
E_1024d095:
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = StModelItem_Init(esi + 0x240u, (pnx_esp - 0x8u));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1066914cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066914cu));
        ecx = t23;
        edx = t24;
    }
    else
    {
E_1024d0ad:
        t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
        t26 = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (228))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t25), 1u, 0x1066914cu);
        t27 = (*out_edx);
        t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_eax = t28;
        *out_edx = t27;
        t29 = xi_ld32(XI_PTR(unsigned char *, t28) + (0));
        t30 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (208))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t28));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
    }
E_1024d0d7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t33 = StAvatarScene_InitScene(0u, XI_CAST(unsigned char *, ecx), in_ebp, ebx, edi, edx, esi, in_ebp, ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (t33 == 0u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        goto L_1024d0e8;
    }
    eax = t33;
E_1024d0e0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_1024d0e8: ;
E_1024d0e8:
    if ((XI_GLOBAL(uint32_t, 0x1066914cu)) != 0u)
    {
E_1024d0f0:
        t36 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        *out_eax = t36;
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t37 = xi_ld32(XI_PTR(unsigned char *, t36) + (0));
        t38 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t39 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (212))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(t36), 0x1066914cu);
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
    }
E_1024d107:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t42 = (StAvatar_SetSceneValue1(1u, 0x40u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)((pnx_esp - 0xcu)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    *out_ecx = t43;
    *out_edx = t44;
    pnx_esp = pnx_sp0_src - 0x18u;
    t45 = (StAvatar_SetSceneValue2(0u, 0x40u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)((pnx_esp - 0xcu)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t46 = (*out_ecx);
    t47 = (*out_edx);
    *out_ecx = t46;
    *out_edx = t47;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t48 = (StAvatar_InitEntriesFromTables((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    *out_ecx = t49;
    *out_edx = t50;
    t51 = (StAvatarInit_step_InitDefaults((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    if (t51 == 0u)
    {
        eax = t51;
        ecx = t52;
        edx = t53;
        goto L_1024d136;
    }
    eax = t51;
    ecx = t52;
    edx = t53;
E_1024d129:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t54 = (scnFini((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_1024d136: ;
E_1024d136:
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = pnx_gcall_at(pnx_esp, 0x1026e480u, 0x0u, 0u, 0u, 0u, 5u, 8u, 8u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
    return eax;
}
