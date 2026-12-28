/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10287d00 */
#define XI_TYPED
#include "sqmdPCKHdrSave_10287d00.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313de9_10313de9.h"

/* not converted yet: sqIOSwapBytes */
#ifdef XI_JUDGE32
#include "sqIOSwapBytes_10292150.h"
#ifdef XI_STACK
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void sqIOSwapBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqIOSwapBytes(sp, ...) (sqIOSwapBytes)(__VA_ARGS__)
#endif
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uint32_t sqmdPCKHdrSave(uint32_t pnx_entry, void *self, struct o_10287d00_2 *arg1, uintptr_t arg2, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_10;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    void *t2;
    uint32_t t3;
    void *t4;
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
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10287d07;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10287d0f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10287d19;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_10 = l_10;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10287d26;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_10 = l_10;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10287d29;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10287d38;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10287d46;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10287d4f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10287d64;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10287d67;
        default:
            break;
    }
E_10287d00:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (SqScriptRead_ReturnZero(out_eax), (uint32_t)(*out_eax));
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_10287d07:;
    if (eax != 0)
    {
    E_10287d0f:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        *out_eax = (sqIOSwapBytes(-24, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, 4u, 2u, (uintptr_t)arg1, 2u, out_eax, out_ecx, out_edx), (*out_eax));
        t4 = ((void *)(*out_ecx));
        t5 = (*out_edx);
        ecx = (uintptr_t)t4;
        edx = t5;
    E_10287d19:;
        *out_eax = (uintptr_t)(&arg1->a_10[0]);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t6 = (sqIOSwapBytes(-36, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&arg1->a_10[0]), 0x10u, 3u, (uintptr_t)(&arg1->a_10[0]), 3u, out_eax, out_ecx, out_edx), (*out_eax));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    E_10287d26:;
    }
E_10287d29:;
    *out_eax = eax;
    *out_ecx = ecx;
    t9 = ((XI_AT(-28) fn_103122d6((uintptr_t)arg1, 1u, 0x40u, arg2, 0u, 0u, esi, out_eax, out_ecx, out_edx)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_10287d38:;
    if (g_109a2788 == 0)
    {
        esi = eax;
        eax = g_109a2788;
    }
    else
    {
        esi = eax;
        eax = g_109a2788;
    E_10287d46:;
        *out_eax = eax;
        t12 = ((XI_AT(-24) fn_10313de9(arg2, 0u, 0u, esi, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t13 = (uint32_t)(*out_edx);
        eax = t12;
        edx = t13;
        loc_10 = esi;
    E_10287d4f:;
        *out_eax = eax;
        t14 = ((uint32_t)fn_10314d95(-32, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b896c), 0u, 0u, edx, esi, out_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b896c)));
        eax = t14;
    E_10287d64:;
    }
E_10287d67:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint8_t)((esi != 0x40u) - 1u);
    return (uint32_t)eax;
}

#undef sqIOSwapBytes
#undef fn_10314d95
#undef l_10
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdPCKHdrSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) sqmdPCKHdrSave(((a0) == 0x10287d07u ? 1u : (a0) == 0x10287d0fu ? 2u : (a0) == 0x10287d19u ? 3u : (a0) == 0x10287d26u ? 4u : (a0) == 0x10287d29u ? 5u : (a0) == 0x10287d38u ? 6u : (a0) == 0x10287d46u ? 7u : (a0) == 0x10287d4fu ? 8u : (a0) == 0x10287d64u ? 9u : (a0) == 0x10287d67u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_10287d00_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
