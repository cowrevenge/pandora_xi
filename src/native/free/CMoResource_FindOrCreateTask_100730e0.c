/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100730e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "ResourceLoadTask_Start_10072c30.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_10074f30_10074f30.h"

uint32_t CMoResource_FindOrCreateTask(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100730e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100730e9;
    case 0x100730edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100730ed;
    case 0x100730efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100730ef;
    case 0x100730f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100730f8;
    case 0x10073103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10073103;
    case 0x10073108u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10073108;
    case 0x1007310fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1007310f;
    case 0x10073113u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10073113;
    case 0x10073115u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10073115;
    case 0x10073119u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10073119;
    case 0x1007312eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1007312e;
    case 0x10073150u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10073150;
    case 0x1007316du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1007316d;
    case 0x1007317eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1007317e;
    case 0x10073180u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10073180;
    case 0x100731a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100731a3;
    default: break;
    }
E_100730e0:
    if ((XI_GLOBAL(uint32_t, 0x1047cf84u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047cf84u));
E_100730ed:
        edx = 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047cf84u));
E_100730e9:
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100730ef:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_edi));
    if (edx == 0u)
    {
        loc_4 = in_edi;
        goto L_10073119;
    }
    loc_4 = in_edi;
L_100730f8: ;
E_100730f8:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (YmResourceFile_FindFile(edx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    if (t1 != t2)
    {
        eax = t1;
        edx = t2;
        goto L_10073108;
    }
    eax = t1;
    edx = t2;
E_10073103:
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (52)) == arg2) goto L_1007316d;
L_10073108: ;
E_10073108:
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (16)) == 0u)
    {
E_10073113:
        edx = 0u;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (16));
E_1007310f:
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    }
E_10073115:
    if (edx != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_100730f8;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_10073119: ;
E_10073119:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x4d727400u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_GLOBAL(uint32_t, 0x1047d140u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = YmTask_fn_10074f30(XI_CAST(struct YmTask *, t5), arg2, 0x4d727400u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 != 0u)
    {
        eax = t6;
        edx = t8;
        goto L_100731a3;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_1007312e:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x49u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t9 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x49u, 4u, 0u, 0u, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t9), t10, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t9 == 0u)
    {
        eax = t11;
        edx = t12;
E_1007317e:
        esi = 0u;
    }
    else
    {
        eax = t11;
        edx = t12;
        esi = t9;
E_10073150:
        pnx_esp = pnx_sp0_src - 0x8u;
        t13 = CMoTask_Constructor(XI_CAST(unsigned char *, esi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032c908u));
        xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (69), (uint32_t)(0u));
        eax = t13;
        edx = t14;
    }
E_10073180:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = (YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(esi, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    t16 = (ResourceLoadTask_Start(XI_CAST(unsigned char *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), arg2, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_edx);
    t18 = xi_ld32(pnx_sp0 + (-8));
    t19 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))));
    *out_esi = t18;
    *out_edi = t19;
    *out_edx = t17;
    return arg1;
L_1007316d: ;
E_1007316d:
    xi_st8(XI_PTR(unsigned char *, edx) + (25), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx) + (25)) | 0x80u));
    t3 = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
    t4 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
    *out_esi = in_esi;
    *out_edi = t4;
    *out_edx = edx;
    return arg1;
L_100731a3: ;
E_100731a3:
    t20 = xi_ld32(XI_PTR(unsigned char *, eax) + (61));
    t21 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t20));
    *out_esi = in_esi;
    *out_edi = t21;
    *out_edx = edx;
    return arg1;
    return eax;
}
