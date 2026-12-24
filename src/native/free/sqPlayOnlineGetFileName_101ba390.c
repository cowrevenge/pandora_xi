/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqPlayOnlineGetFileName_101ba390.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_ClearBufferA_101ba2d0.h"
#include "XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load_101c47d0.h"
#include "XiFileManager_getSaveDataFileSize_101c4b80.h"

uint32_t sqPlayOnlineGetFileName(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    case 0x101ba3b1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ba3b1;
    case 0x101ba3bfu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ba3bf;
    case 0x101ba3d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101ba3d8;
    case 0x101ba406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101ba406;
    case 0x101ba43au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101ba43a;
    case 0x101ba441u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ba441;
    case 0x101ba448u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ba448;
    default: break;
    }
E_101ba390:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    t1 = arg1 & ((int32_t)arg1 < 0) - 1u;
    xi_st32(self + (4), (uint32_t)(t1));
    if ((arg1 & ((int32_t)arg1 < 0) - 1u) == 1u)
    {
        eax = t1;
        edx = in_edx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101ba441;
    }
E_101ba3b1:
    if (xi_ld32(self + (12)) != 0u)
    {
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101ba448;
    }
    eax = xi_ld32(self + (12));
E_101ba3bf:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1037c938u));
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t3 = (XiFileManager_getSaveDataFileSize(t2, 0x1037c938u, 0x13u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(self + (16), (uint32_t)(t3));
    if ((int32_t)t3 < 0)
    {
        eax = t3;
        edx = t5;
        goto L_101ba43a;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_101ba3d8:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1037c930u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu));
    pnx_esp = pnx_sp0_src - 0xcu;
    (TextInputFiles_AllocZeroed((uint32_t)(uintptr_t)(self + 0xcu), XI_CAST(unsigned char *, eax), 0x1037c930u, xi_ld32(pnx_sp0 + (-16)), 0u, eax, 0u, edx, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t6 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    t7 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1037c938u));
    *out_eax = t7;
    *out_edx = t6;
    t8 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t9 = (XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(0u, XI_CAST(struct XiFileManager *, t8), 0x1037c938u, 0x13u, t7, t6, 0u, (pnx_esp - 0x18u)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int32_t)t9 < 0)
    {
        eax = t9;
        edx = t11;
        goto L_101ba43a;
    }
    ecx = t10;
E_101ba406:
    t12 = xi_ld32(self + (16));
    xi_st16(XI_PTR(unsigned char *, pnx_sp0_src) + (-3), (uint16_t)((XI_GLOBAL(uint16_t, 0x1036fd84u))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t13 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0x3fu));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = t12;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t14 = pnx_gcall_at(pnx_esp, 0x1031056cu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (uint32_t)(uintptr_t)(t12));
    t15 = (*out_edx);
    xi_st32(self + (8), (uint32_t)(t14));
    if (t14 != 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_101ba448;
    }
    eax = t14;
    edx = t15;
L_101ba43a: ;
E_101ba43a:
    xi_st32(self + (4), (uint32_t)(1u));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_101ba441: ;
E_101ba441:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    (TextInputFiles_ClearBufferA((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_101ba448: ;
E_101ba448:
    *out_esi = loc_c;
    *out_edi = loc_10;
    return 1u;
    return eax;
}
