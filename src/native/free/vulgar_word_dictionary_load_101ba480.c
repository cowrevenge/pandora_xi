/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba480 */
#define XI_TYPED
#include "vulgar_word_dictionary_load_101ba480.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_ClearBufferB_101ba300.h"
#include "XiFileManager_getSaveDataFileSize_101c4b80.h"
#include "sqPlayOnlineVulgarMapCharaEntryDictionary_1031132c.h"

/* not converted yet: XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load */
#ifdef XI_JUDGE32
#include "XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load_101c47d0.h"
#ifdef XI_STACK
#define XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(sp, a0, a1, a2, a3, a4, a5, a6) (XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load)((a0), (struct XiFileManager *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(sp, a0, a1, a2, a3, a4, a5, a6) (XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load)((a0), (struct XiFileManager *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(sp, ...) (XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load)(__VA_ARGS__)
#endif
uint32_t vulgar_word_dictionary_load(uint32_t pnx_entry, struct o_101ba480_1 *self, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101ba480_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101ba48e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101ba494;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101ba4ad;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101ba4b3;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101ba4e1;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101ba4ee;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101ba504;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101ba511;
        default:
            break;
    }
E_101ba480:;
    if (self->f_18 == 0)
    {
        eax = self->f_18;
        goto L_101ba494;
    }
    eax = self->f_18;
E_101ba48e:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101ba494:;
E_101ba494:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = g_10662dcc;
    t2 = ((XI_AT(-20) XiFileManager_getSaveDataFileSize(t1, (uintptr_t)(&g_1037c950), 0x13u, out_eax, out_ecx, out_edx)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    self->f_1c = t2;
    if (((int32_t)t2) >= 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_101ba4b3;
    }
    eax = t2;
E_101ba4ad:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101ba4b3:;
E_101ba4b3:;
    *out_edx = edx;
    ((XI_AT(-24) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), (uintptr_t)(&self->f_18), eax, in_df, eax, in_edi, edx, in_esi, (struct o_10003710_v53 *)in_edi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    t5 = (*out_edx);
    t6 = self->f_1c;
    t7 = self->f_18;
    *out_eax = t6;
    *out_edx = t5;
    t8 = g_10662dcc;
    t9 = (XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(-32, 0x0u, t8, (uintptr_t)(&g_1037c950), 0x13u, t7, t6, 0u), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((int32_t)t9) >= 0)
    {
        ecx = t10;
        goto L_101ba4ee;
    }
    eax = t9;
    edx = t11;
E_101ba4e1:;
    *out_eax = eax;
    t12 = (uint32_t)((uint32_t)((XI_AT(-12) TextInputFiles_ClearBufferB((struct o_101ba300_0 *)self, eax, out_edx)), 0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101ba4ee:;
E_101ba4ee:;
    t13 = self->f_1c;
    t14 = self->f_18;
    *out_eax = t14;
    *out_edx = t13;
    t15 = (sqPlayOnlineVulgarMapCharaEntryDictionary(((void *)(*out_ecx)), (uint32_t)edx), 0u);
    t16 = (*out_edx);
    self->f_14 = t15;
    if (t15 != 0u)
    {
        goto L_101ba511;
    }
    eax = t15;
    edx = t16;
E_101ba504:;
    *out_eax = eax;
    t17 = (uint32_t)((uint32_t)((XI_AT(-12) TextInputFiles_ClearBufferB((struct o_101ba300_0 *)self, eax, out_edx)), 0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101ba511:;
E_101ba511:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
    return (uint32_t)eax;
}

#undef XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define vulgar_word_dictionary_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) vulgar_word_dictionary_load(((a0) == 0x101ba48eu ? 1u : (a0) == 0x101ba494u ? 2u : (a0) == 0x101ba4adu ? 3u : (a0) == 0x101ba4b3u ? 4u : (a0) == 0x101ba4e1u ? 5u : (a0) == 0x101ba4eeu ? 6u : (a0) == 0x101ba504u ? 7u : (a0) == 0x101ba511u ? 8u : 0u), (struct o_101ba480_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101ba480_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
