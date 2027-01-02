/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba480 */
#define XI_TYPED
#include "vulgar_word_dictionary_load_101ba480.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_ClearBufferB_101ba300.h"
#include "XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load_101c47d0.h"
#include "XiFileManager_getSaveDataFileSize_101c4b80.h"
#include "sqPlayOnlineVulgarMapCharaEntryDictionary_1031132c.h"

uint32_t vulgar_word_dictionary_load(uint32_t pnx_entry, struct o_101ba480_1 *self, uintptr_t in_df, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101ba480_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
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
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ba48e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ba494;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ba4ad;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ba4b3;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ba4e1;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ba4ee;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ba504;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ba511;
        default:
            break;
    }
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
    t2 = ((XI_AT(-20) XiFileManager_getSaveDataFileSize((struct o_1015bc40_v133 *)t1, (uintptr_t)(&g_1037c950), 0x13u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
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
    {
        l_c.f_0 = (uintptr_t)(&g_1037c944);
        l_8.f_0 = in_edi;
        (XI_AT(-24) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), (uintptr_t)(&self->f_18), eax, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    t6 = self->f_1c;
    t7 = self->f_18;
    *out_eax = t6;
    *out_edx = t5;
    t8 = g_10662dcc;
    t9 = (XI_AT(-32) XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(0u, (struct o_1015bc40_v133 *)t8, t6, 0u, (uintptr_t)(&g_1037c950), 0x13u, t7));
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
    (XI_AT(-12) TextInputFiles_ClearBufferB((struct o_101ba300_0 *)self, (*out_eax), out_edx));
    t12 = 0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101ba4ee:;
E_101ba4ee:;
    t13 = self->f_1c;
    t14 = self->f_18;
    *out_eax = t14;
    *out_edx = t13;
    t15 = sqPlayOnlineVulgarMapCharaEntryDictionary(((void *)(*out_ecx)), (*out_edx));
    t16 = (*out_edx);
    self->f_14 = t15;
    if (t15 != 0)
    {
        goto L_101ba511;
    }
    eax = t15;
    edx = t16;
E_101ba504:;
    *out_eax = eax;
    (XI_AT(-12) TextInputFiles_ClearBufferB((struct o_101ba300_0 *)self, (*out_eax), out_edx));
    t17 = 0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101ba511:;
E_101ba511:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define vulgar_word_dictionary_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) vulgar_word_dictionary_load(((a0) == 0x101ba48eu ? 1u : (a0) == 0x101ba494u ? 2u : (a0) == 0x101ba4adu ? 3u : (a0) == 0x101ba4b3u ? 4u : (a0) == 0x101ba4e1u ? 5u : (a0) == 0x101ba4eeu ? 6u : (a0) == 0x101ba504u ? 7u : (a0) == 0x101ba511u ? 8u : 0u), (struct o_101ba480_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101ba480_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
