/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b4a1 */
#define XI_TYPED
#include "free_GetLinkerVersion_1031b4a1_1031b4a1.h"

uintptr_t free_GetLinkerVersion_1031b4a1(uint32_t pnx_entry, struct o_1031b4a1_1 *arg1, struct x_YmKeyFrame *in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    struct o_1031b4a1_v8 *t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1031b4b8;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1031b4bf;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1031b4cc;
        default:
            break;
    }
    t1 = arg1->f_0_4;
    arg1->f_0_4 = 0u;
    t2 = (struct o_1031b4a1_v8 *)XI_CALL_AT(-4, (uintptr_t)g_1032914c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    eax = (uintptr_t)t2;
    t3 = ((struct o_1031b4a1_v8 *)eax)->f_0;
    if (((uint16_t)t3) == 0x5a4du)
    {
    E_1031b4b8:;
        if (((struct o_100035b0_v27 *)eax)->f_3c != 0u)
        {
            ecx = ((struct o_100035b0_v27 *)eax)->f_3c;
        E_1031b4bf:;
            arg1->f_0_1 = (uint8_t)(*(uint8_t *)(eax + ecx + 26));
            t4 = *(uint8_t *)(eax + ecx + 27);
            arg1->f_1_1 = (uint8_t)((uint8_t)t4);
            eax = (((uint32_t)eax + (uint32_t)ecx) & 0xffffff00u) | t4;
        }
    }
E_1031b4cc:;
    *out_esi = in_esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_GetLinkerVersion_1031b4a1(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) free_GetLinkerVersion_1031b4a1(((a0) == 0x1031b4b8u ? 1u : (a0) == 0x1031b4bfu ? 2u : (a0) == 0x1031b4ccu ? 3u : 0u), (struct o_1031b4a1_1 *)(uintptr_t)(a1), (struct x_YmKeyFrame *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
