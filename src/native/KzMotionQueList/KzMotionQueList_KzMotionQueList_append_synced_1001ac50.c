/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001ac50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQueList_KzMotionQueList_append_synced_1001ac50.h"
#include "CYyMotionQue_AppendSync_1001acb0.h"
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"

void KzMotionQueList_KzMotionQueList_append_synced(uint32_t pnx_entry, struct KzMotionQueList *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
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
    case 0x1001ac6au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KzMotionQueList *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001ac6a;
    case 0x1001ac72u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KzMotionQueList *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001ac72;
    case 0x1001ac9du: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001ac9d;
    default: break;
    }
E_1001ac50:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YmResourceFile_YmResourceFile_AddTexture(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0x2bu, t1, eax, in_ecx), 0u);
    t2 = (*out_edx);
    edx = t2;
E_1001ac6a:
    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = arg_0x4;
E_1001ac72:
        t3 = arg_0x20;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
        t4 = arg_0x1c;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
        t5 = arg_0x18;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
        t6 = arg_0x14;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
        t7 = arg_0x10;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
        t8 = arg_0xc;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
        t9 = arg_0x8;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = t9;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t10 = (CYyMotionQue_AppendSync(XI_PTRP(unsigned char *, self), eax, t9, t8, t7, t6, t5, t4, t3, 0u, 0u, (pnx_esp - 0x24u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_1001ac9d:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
