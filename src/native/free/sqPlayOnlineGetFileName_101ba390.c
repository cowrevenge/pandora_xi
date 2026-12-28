/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba390 */
#define XI_TYPED
#include "sqPlayOnlineGetFileName_101ba390.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_ClearBufferA_101ba2d0.h"
#include "XiFileManager_getSaveDataFileSize_101c4b80.h"
#include "pol_viewer_api_slot_5a8_1031056c.h"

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
uint32_t sqPlayOnlineGetFileName(uint32_t pnx_entry, struct o_101ba390_1 *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_101ba390_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint8_t *)(uintptr_t)(xi_my + (-4)))
#define l_3 (*(uint16_t *)(uintptr_t)(xi_my + (-3)))
#else
    uintptr_t l_24;
    uint32_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uint8_t l_4;
    uint16_t l_3;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10;
            in_esi = l_c;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101ba3b1;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_10;
            in_esi = l_c;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101ba3bf;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_101ba3d8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_101ba406;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_101ba43a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_101ba441;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_10 = l_10;
            loc_c = l_c;
            goto E_101ba448;
        default:
            break;
    }
E_101ba390:;
    l_c = in_esi;
    l_10 = in_edi;
    t1 = (uint32_t)arg1 & ((((int32_t)arg1) < 0) - 1u);
    self->f_4 = t1;
    if (((uint32_t)arg1 & ((((int32_t)arg1) < 0) - 1u)) == 1u)
    {
        eax = t1;
        edx = in_edx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101ba441;
    }
E_101ba3b1:;
    if (self->f_c != 0)
    {
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101ba448;
    }
    eax = self->f_c;
E_101ba3bf:;
    l_14 = 0x13u;
    l_18 = (uintptr_t)(&g_1037c938);
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = g_10662dcc;
    t3 = ((XI_AT(-28) XiFileManager_getSaveDataFileSize(t2, (uintptr_t)(&g_1037c938), 0x13u, out_eax, out_ecx, out_edx)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    self->f_10 = t3;
    if (((int32_t)t3) < 0)
    {
        eax = t3;
        edx = t5;
        goto L_101ba43a;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_101ba3d8:;
    l_14 = (uintptr_t)(&g_1037c930);
    l_18 = eax;
    l_1c = (uintptr_t)(&self->f_c);
    ((XI_AT(-32) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), (uintptr_t)(&self->f_c), eax, in_df, eax, in_edi, edx, in_esi, (struct o_10003710_v53 *)in_edi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    l_14 = 0u;
    t6 = self->f_10;
    l_18 = t6;
    t7 = self->f_c;
    l_1c = t7;
    l_20 = 0x13u;
    l_24 = (uintptr_t)(&g_1037c938);
    *out_eax = t7;
    *out_edx = t6;
    t8 = g_10662dcc;
    t9 = (XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(-40, 0x0u, t8, (uintptr_t)(&g_1037c938), 0x13u, t7, t6, 0u), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((int32_t)t9) < 0)
    {
        eax = t9;
        edx = t11;
        goto L_101ba43a;
    }
    ecx = t10;
E_101ba406:;
    t12 = self->f_10;
    l_3 = (uint16_t)g_1036fd84;
    l_14 = t12;
    l_18 = (uintptr_t)(&l_8);
    t13 = self->f_c;
    l_1c = t13;
    l_8 = 0u;
    l_4 = (uint8_t)0x3fu;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = t12;
    t14 = (pol_viewer_api_slot_5a8(((void *)(*out_ecx)), (uint32_t)edx), 0u);
    t15 = (*out_edx);
    self->f_8 = t14;
    if (t14 != 0u)
    {
        loc_c = l_c;
        loc_10 = l_10;
        goto L_101ba448;
    }
    eax = t14;
    edx = t15;
L_101ba43a:;
E_101ba43a:;
    self->f_4 = 1u;
    loc_c = l_c;
    loc_10 = l_10;
L_101ba441:;
E_101ba441:;
    ((XI_AT(-20) TextInputFiles_ClearBufferA((struct o_101ba2d0_0 *)self, eax, out_edx)), 0u);
    loc_c = l_c;
    loc_10 = l_10;
L_101ba448:;
E_101ba448:;
    *out_esi = loc_c;
    *out_edi = loc_10;
    return 1u;
    return (uint32_t)eax;
}

#undef XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_3
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPlayOnlineGetFileName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) sqPlayOnlineGetFileName(((a0) == 0x101ba3b1u ? 1u : (a0) == 0x101ba3bfu ? 2u : (a0) == 0x101ba3d8u ? 3u : (a0) == 0x101ba406u ? 4u : (a0) == 0x101ba43au ? 5u : (a0) == 0x101ba441u ? 6u : (a0) == 0x101ba448u ? 7u : 0u), (struct o_101ba390_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_101ba390_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
