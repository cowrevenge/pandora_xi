/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e0e0 */
#define XI_TYPED
#include "FsBufferedLog_write_page_to_file_1018e0e0.h"
#include "FsLogPage__clear_1018e660.h"
#include "XiFileManager_isWritingTempFile_101c4a90.h"
#include "chat_log_make_filename_1018e170.h"
#include "operator_delete_10311bf0.h"

void FsBufferedLog_write_page_to_file(uint32_t pnx_entry, struct o_1018e0e0_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_1018e0e0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_118;
    struct o_100013c0_t3 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_10c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_104.f_0;
            *out_edi = l_104.f_0;
            goto E_1018e0f8;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1018e0fc;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1018e0fe;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1018e103;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1018e136;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1018e13e;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1018e141;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1018e14b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_104 = l_104.f_0;
            goto E_1018e166;
        default:
            break;
    }
    l_104.f_0 = in_edi;
    {
        pnx_callee_ebx = (*out_ebx);
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        (XI_AT(-264) FsLogPage__clear((struct o_1018e660_0 *)self, (*out_eax), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (self->f_d0 == 0)
    {
        edx = t2;
        ebx = in_ebx;
        esi = in_esi;
        loc_104 = in_edi;
    }
    else
    {
        ecx = t1;
        edx = t2;
    E_1018e0f8:;
        l_108.f_0 = in_ebx;
        l_10c.f_0 = in_esi;
        ebx = 0u;
        loc_104 = in_edi;
        loc_108 = in_ebx;
        loc_10c = in_esi;
    L_1018e0fc:;
    E_1018e0fc:;
        esi = 0u;
    L_1018e0fe:;
    E_1018e0fe:;
        if (((int32_t)esi) >= 20)
        {
            goto L_1018e14b;
        }
    E_1018e103:;
        t3 = xi_divs((uint32_t)esi, 0x14u);
        t4 = xi_mods((uint32_t)esi, 0x14u);
        l_110.f_0 = t4;
        t5 = self->f_dc;
        l_114.f_0 = (uint32_t)t5;
        l_118.f_0 = (uintptr_t)(&l_100);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)(&l_100);
        *out_edx = t5;
        t6 = (XI_AT(-284) chat_log_make_filename(((void *)(*out_ecx)), (uintptr_t)(&l_100), t4, reg_ebp, (*out_edx), (*out_esi), (uintptr_t)(&l_100), t5, out_ecx, out_edx));
        t7 = (uint32_t)(*out_edx);
        l_110.f_0 = (uintptr_t)(&l_100);
        *out_edx = t7;
        t8 = g_10662dcc;
        {
            *out_ecx = t8;
            t9 = (uint32_t)(XI_AT(-276) XiFileManager_isWritingTempFile((*out_eax), out_ecx, out_edx, (uintptr_t)(&l_100)));
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (((uint8_t)t9) == 0u)
        {
            ecx = t10;
            edx = t11;
            goto L_1018e13e;
        }
        eax = t9;
        ecx = t10;
    E_1018e136:;
        if (((int32_t)ebx) < 20)
        {
            edx = ebx;
            ebx = (uint32_t)ebx + 1u;
            goto L_1018e141;
        }
        edx = ebx;
        ebx = (uint32_t)ebx + 1u;
    L_1018e13e:;
    E_1018e13e:;
        esi = (uint32_t)esi + 1u;
        loc_104 = l_104.f_0;
        loc_108 = l_108.f_0;
        loc_10c = l_10c.f_0;
        goto L_1018e0fe;
    }
L_1018e166:;
E_1018e166:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_104;
    *out_edx = edx;
    return;
L_1018e141:;
E_1018e141:;
    l_110.f_0 = 0x64u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    XI_CALL_AT(-268, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x64u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
    loc_104 = l_104.f_0;
    loc_108 = l_108.f_0;
    loc_10c = l_10c.f_0;
    goto L_1018e0fc;
L_1018e14b:;
E_1018e14b:;
    t14 = self->f_d0;
    l_110.f_0 = t14;
    (XI_AT(-276) operator_delete(t14, &pnx_callee_eax, out_ecx));
    t15 = (*out_edx);
    self->f_d0 = 0u;
    edx = t15;
    ebx = l_108.f_0;
    esi = l_10c.f_0;
    loc_104 = l_104.f_0;
    goto L_1018e166;
    return;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_write_page_to_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) FsBufferedLog_write_page_to_file(((a0) == 0x1018e0f8u ? 1u : (a0) == 0x1018e0fcu ? 2u : (a0) == 0x1018e0feu ? 3u : (a0) == 0x1018e103u ? 4u : (a0) == 0x1018e136u ? 5u : (a0) == 0x1018e13eu ? 6u : (a0) == 0x1018e141u ? 7u : (a0) == 0x1018e14bu ? 8u : (a0) == 0x1018e166u ? 9u : 0u), (struct o_1018e0e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1018e0e0_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
