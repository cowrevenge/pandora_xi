/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "vulgar_word_dictionary_load_101ba480.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_ClearBufferB_101ba300.h"
#include "XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load_101c47d0.h"
#include "XiFileManager_getSaveDataFileSize_101c4b80.h"
#include "sqPlayOnlineVulgarMapCharaEntryDictionary_1031132c.h"

uint32_t vulgar_word_dictionary_load(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t2;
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
    case 0x101ba48eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ba48e;
    case 0x101ba494u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ba494;
    case 0x101ba4adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ba4ad;
    case 0x101ba4b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ba4b3;
    case 0x101ba4e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ba4e1;
    case 0x101ba4eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ba4ee;
    case 0x101ba504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ba504;
    case 0x101ba511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ba511;
    default: break;
    }
E_101ba480:
    if (xi_ld32(self + (24)) == 0u)
    {
        eax = xi_ld32(self + (24));
        goto L_101ba494;
    }
    eax = xi_ld32(self + (24));
E_101ba48e:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101ba494: ;
E_101ba494:
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = (XiFileManager_getSaveDataFileSize(t1, 0x1037c950u, 0x13u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(self + (28), (uint32_t)(t2));
    if ((int32_t)t2 >= 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_101ba4b3;
    }
    eax = t2;
E_101ba4ad:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101ba4b3: ;
E_101ba4b3:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self + 0x18u), eax, in_df, eax, in_edi, edx, in_esi, in_edi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_edx);
    t6 = xi_ld32(self + (28));
    t7 = xi_ld32(self + (24));
    *out_eax = t6;
    *out_edx = t5;
    t8 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t9 = (XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(0u, XI_CAST(struct XiFileManager *, t8), 0x1037c950u, 0x13u, t7, t6, 0u, (pnx_esp - 0x18u)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int32_t)t9 >= 0)
    {
        ecx = t10;
        goto L_101ba4ee;
    }
    eax = t9;
    edx = t11;
E_101ba4e1:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t12 = (uint32_t)(uintptr_t)((TextInputFiles_ClearBufferB((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101ba4ee: ;
E_101ba4ee:
    t13 = xi_ld32(self + (28));
    t14 = xi_ld32(self + (24));
    *out_eax = t14;
    *out_edx = t13;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t15 = (sqPlayOnlineVulgarMapCharaEntryDictionary(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t16 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(t15));
    if (t15 != 0u) goto L_101ba511;
    eax = t15;
    edx = t16;
E_101ba504:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t17 = (uint32_t)(uintptr_t)((TextInputFiles_ClearBufferB((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101ba511: ;
E_101ba511:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
    return eax;
}
