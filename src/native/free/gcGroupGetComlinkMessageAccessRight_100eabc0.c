/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eabc0 */
#define XI_TYPED
#include "gcGroupGetComlinkMessageAccessRight_100eabc0.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t gcGroupGetComlinkMessageAccessRight(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_100eabc9;
        case 2:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_100eabd0;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100eabc0_7 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100eabde;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100eabc0_7 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100eabe5;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100eabc0_7 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100eabe8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100eabc0_7 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100eac12;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100eabc0_7 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100eac21;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100eabc0_7 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100eac60;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100eabe5;
    }
    eax = g_104dfd98;
E_100eabc9:;
    if (((uint8_t)arg1) != 1u)
    {
        goto L_100eabe5;
    }
E_100eabd0:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((struct o_100eabc0_7 *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((struct o_100eabc0_7 *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0xe4u, &pnx_callee_eax, out_ecx, out_edx, 0xe4u, 0u, 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100eabde:;
    if (eax != 0)
    {
        goto L_100eabe8;
    }
L_100eabe5:;
E_100eabe5:;
    return (uint32_t)eax & 0xffffff00u;
L_100eabe8:;
E_100eabe8:;
    t3 = ((struct o_10014220_v6 *)g_104dfd98)->f_9852_2;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9852_2 = (uint16_t)((uint16_t)(t3 + 1u));
    t4 = ((struct o_10014220_v6 *)g_104dfd98)->f_9853_1;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9853_1 = (uint8_t)(t4 & 0x7fu);
    t5 = ((struct o_10014220_v6 *)g_104dfd98)->f_9852_2;
    if (((uint16_t)t5) != 0u)
    {
        ecx = g_104dfd98;
    }
    else
    {
        ecx = g_104dfd98;
    E_100eac12:;
        ((struct o_100eabc0_v41 *)ecx)->f_9852 = (uint16_t)1u;
        ecx = g_104dfd98;
    }
E_100eac21:;
    t6 = ((struct o_100eabc0_v41 *)ecx)->f_9852;
    t7 = ((struct o_100eabc0_v43 *)eax)->f_4;
    ((struct o_100eabc0_v43 *)eax)->f_a = (uint16_t)((uint16_t)t6);
    ((struct o_100eabc0_v43 *)eax)->f_4 = (uint8_t)((t7 & 0xfu) | 0xb0u);
    t8 = ((struct o_100eabc0_v43 *)eax)->f_5;
    ((struct o_100eabc0_v43 *)eax)->f_5 = (uint8_t)(t8 & 0x3fu);
    ((struct o_100eabc0_v43 *)eax)->f_6 = (uint8_t)((uint8_t)arg2);
    ((struct o_100eabc0_v43 *)eax)->f_7 = (uint8_t)((uint8_t)arg3);
    ((struct o_100eabc0_v43 *)eax)->f_10 = (uint8_t)0u;
    *out_eax = (uintptr_t)((struct o_100eabc0_v43 *)eax);
    t9 = enQueSet((struct o_100ddd20_0 *)((struct o_100eabc0_v43 *)eax), 0x90u, 0u, out_edx);
    eax = t9;
E_100eac60:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupGetComlinkMessageAccessRight(a0, a1, a2, a3, a4, a5, a6, a7, a8) gcGroupGetComlinkMessageAccessRight(((a0) == 0x100eabc9u ? 1u : (a0) == 0x100eabd0u ? 2u : (a0) == 0x100eabdeu ? 3u : (a0) == 0x100eabe5u ? 4u : (a0) == 0x100eabe8u ? 5u : (a0) == 0x100eac12u ? 6u : (a0) == 0x100eac21u ? 7u : (a0) == 0x100eac60u ? 8u : 0u), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
