/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3220 */
#define XI_TYPED
#include "gcCacheGetInstallTime_100e3220.h"
#include "xiGetTime_100dbe10.h"

/* not converted yet: TextInputFiles_FileMngSubmitPath3F4Kind1 */
#ifdef XI_JUDGE32
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#ifdef XI_STACK
#define TextInputFiles_FileMngSubmitPath3F4Kind1(sp, a0, a2, a3, a4, a5) (TextInputFiles_FileMngSubmitPath3F4Kind1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define TextInputFiles_FileMngSubmitPath3F4Kind1(sp, a0, a2, a3, a4, a5) (TextInputFiles_FileMngSubmitPath3F4Kind1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void TextInputFiles_FileMngSubmitPath3F4Kind1(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFiles_FileMngSubmitPath3F4Kind1(sp, ...) (TextInputFiles_FileMngSubmitPath3F4Kind1)(__VA_ARGS__)
#endif
/* not converted yet: TextInputFiles_FileMngQueuePath3F4Kind3 */
#ifdef XI_JUDGE32
#include "TextInputFiles_FileMngQueuePath3F4Kind3_101c4900.h"
#ifdef XI_STACK
#define TextInputFiles_FileMngQueuePath3F4Kind3(sp, a0, a2, a3, a4, a5) (TextInputFiles_FileMngQueuePath3F4Kind3)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define TextInputFiles_FileMngQueuePath3F4Kind3(sp, a0, a2, a3, a4, a5) (TextInputFiles_FileMngQueuePath3F4Kind3)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void TextInputFiles_FileMngQueuePath3F4Kind3(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFiles_FileMngQueuePath3F4Kind3(sp, ...) (TextInputFiles_FileMngQueuePath3F4Kind3)(__VA_ARGS__)
#endif
/* not converted yet: XiFileManager_sysFileExists */
#ifdef XI_JUDGE32
#include "XiFileManager_sysFileExists_101c4c70.h"
#ifdef XI_STACK
#define XiFileManager_sysFileExists(sp, a0, a2, a3) (XiFileManager_sysFileExists)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiFileManager_sysFileExists(sp, a0, a2, a3) (XiFileManager_sysFileExists)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiFileManager_sysFileExists(uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileManager_sysFileExists(sp, ...) (XiFileManager_sysFileExists)(__VA_ARGS__)
#endif
void gcCacheGetInstallTime(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e322d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100e3242;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100e3250;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100e326f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100e3278;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100e32a5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e32bf;
        default:
            break;
    }
E_100e3220:;
    if (g_104b176c == 0)
    {
        eax = g_104b176c;
    E_100e322d:;
        t1 = g_10662dcc;
        g_104ae8b4 = eax;
        if (t1 == 0)
        {
            ecx = t1;
            edx = in_edx;
            esi = 1u;
            goto L_100e3278;
        }
        ecx = t1;
    E_100e3242:;
        *out_eax = eax;
        *out_edx = in_edx;
        t2 = (XiFileManager_sysFileExists(-12, eax, out_ecx, out_edx), 0u);
        t3 = ((void *)(*out_ecx));
        t4 = (*out_edx);
        if (((uint8_t)t2) == 0u)
        {
            ecx = (uintptr_t)t3;
            edx = t4;
            esi = 1u;
            goto L_100e326f;
        }
        eax = t2;
        edx = t4;
    E_100e3250:;
        *out_eax = eax;
        *out_edx = edx;
        t5 = g_10662dcc;
        t6 = (TextInputFiles_FileMngSubmitPath3F4Kind1(-68, t5, (uintptr_t)(&g_10361d7c), (uintptr_t)(&g_104ae8b0), out_ecx, out_edx), 0u);
        t7 = ((void *)(*out_ecx));
        t8 = (uint32_t)(*out_edx);
        if (((int32_t)t6) < 0)
        {
            eax = t6;
            ecx = (uintptr_t)t7;
            edx = t8;
            esi = t6;
            goto L_100e3278;
        }
        ecx = (uintptr_t)t7;
        edx = t8;
        esi = t6;
    L_100e326f:;
    E_100e326f:;
        if (g_104ae8b4 != 0)
        {
            goto L_100e32a5;
        }
        eax = g_104ae8b4;
    L_100e3278:;
    E_100e3278:;
        *out_eax = eax;
        *out_edx = edx;
        t9 = (XI_AT(-8) xiGetTime(0u, (void *)ecx, edx, out_ecx, out_edx));
        t10 = (uint32_t)(*out_edx);
        t11 = g_10662dcc;
        g_104ae8b0 = t9;
        g_104ae8b4 = 0xffffffffu;
        (TextInputFiles_FileMngQueuePath3F4Kind3(-68, t11, (uintptr_t)(&g_10361d7c), (uintptr_t)(&g_104ae8b0), out_ecx, out_edx), 0u);
        t12 = (*out_ecx);
        ecx = t12;
    L_100e32a5:;
    E_100e32a5:;
        g_104b176c = g_104ae8b0;
        g_104b1770.f_0_1 = (uint8_t)((uint8_t)((((uint32_t)ecx & 0xffffff00u) | ((uint8_t)((((int32_t)esi) < 0) - 1u))) & (uint32_t)esi));
    }
E_100e32bf:;
    *out_esi = in_esi;
    return;
}

#undef TextInputFiles_FileMngSubmitPath3F4Kind1
#undef TextInputFiles_FileMngQueuePath3F4Kind3
#undef XiFileManager_sysFileExists
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheGetInstallTime(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) gcCacheGetInstallTime(((a0) == 0x100e322du ? 1u : (a0) == 0x100e3242u ? 2u : (a0) == 0x100e3250u ? 3u : (a0) == 0x100e326fu ? 4u : (a0) == 0x100e3278u ? 5u : (a0) == 0x100e32a5u ? 6u : (a0) == 0x100e32bfu ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
