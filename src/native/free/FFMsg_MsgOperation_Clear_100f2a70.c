/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2a70 */
#define XI_TYPED
#include "FFMsg_MsgOperation_Clear_100f2a70.h"

/* not converted yet: fn_10312eed */
#ifdef XI_JUDGE32
#include "fn_10312eed_10312eed.h"
#ifdef XI_STACK
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t fn_10312eed(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10312eed(sp, ...) (fn_10312eed)(__VA_ARGS__)
#endif
void FFMsg_MsgOperation_Clear(uint32_t pnx_entry, struct o_100f2a70_1 *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, struct o_100f2a70_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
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
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f2a80;
        case 2:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f2a90;
        case 3:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f2a9e;
        case 4:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f2aa8;
        case 5:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f2ab8;
        case 6:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f2ac2;
        case 7:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f2ad3;
        case 8:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f2add;
        case 9:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f2aee;
        case 10:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f2b1e;
        case 11:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f2b39;
        case 12:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f2b43;
        case 13:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100f2b5e;
        default:
            break;
    }
E_100f2a70:;
    if (self->f_105c == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_105c;
    E_100f2a80:;
        if (((uintptr_t **)eax)[self->f_105a] == 0)
        {
            ecx = self->f_105a;
            edx = in_edx;
        }
        else
        {
            eax = (uintptr_t)((uintptr_t **)eax)[self->f_105a];
            ecx = self->f_105a;
        E_100f2a90:;
            *out_edx = in_edx;
            *out_eax = XI_CALL_AT(-8, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)self, (uintptr_t)2u);
            t1 = (*out_ecx);
            t2 = (*out_edx);
            self->f_105c = 0;
            ecx = t1;
            edx = t2;
        }
    }
E_100f2a9e:;
    if (self->f_104c != 0)
    {
        eax = self->f_104c;
    E_100f2aa8:;
        t3 = self->f_1048;
        *out_edx = t3;
        *out_eax = XI_CALL_AT(-8, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)ecx, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
E_100f2ab8:;
    if (self->f_1050 != 0u)
    {
        eax = self->f_1050;
    E_100f2ac2:;
        t6 = self->f_1048;
        *out_edx = edx;
        *out_eax = XI_CALL_AT(-8, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t6, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
E_100f2ad3:;
    if (self->f_1054 != 0)
    {
        eax = self->f_1054;
    E_100f2add:;
        t9 = self->f_1048;
        *out_edx = t9;
        *out_eax = XI_CALL_AT(-8, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)ecx, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
    }
E_100f2aee:;
    t12 = self->f_9c;
    self->f_1058 = (uint16_t)0u;
    self->f_104c = 0u;
    self->f_1050 = 0u;
    self->f_1054 = 0u;
    self->f_1048 = 0u;
    self->f_105a = (uint16_t)0u;
    if (t12 != 0)
    {
        eax = t12;
    E_100f2b1e:;
        *out_ebx = 0u;
        *out_eax = fn_10312eed(-16, ecx, eax, 0u, 0u, 0u, edx, 0u, 0u, out_eax, out_ecx, out_edx);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        self->f_9c = 0u;
        self->f_a0 = 0u;
        self->f_a4 = 0u;
        ecx = t13;
        edx = t14;
    }
E_100f2b39:;
    if (self->f_ac != 0u)
    {
        eax = self->f_ac;
    E_100f2b43:;
        *out_ebx = 0u;
        *out_eax = fn_10312eed(-16, ecx, eax, 0u, 0u, 0u, edx, 0u, 0u, out_eax, out_ecx, out_edx);
        self->f_ac = 0u;
        self->f_b0 = 0u;
        self->f_b4 = 0u;
    }
E_100f2b5e:;
    self->f_d0 = 0u;
    self->f_68_1 = (uint8_t)0u;
    self->f_78_1 = (uint8_t)0u;
    self->f_88 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

#undef fn_10312eed
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_Clear(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) FFMsg_MsgOperation_Clear(((a0) == 0x100f2a80u ? 1u : (a0) == 0x100f2a90u ? 2u : (a0) == 0x100f2a9eu ? 3u : (a0) == 0x100f2aa8u ? 4u : (a0) == 0x100f2ab8u ? 5u : (a0) == 0x100f2ac2u ? 6u : (a0) == 0x100f2ad3u ? 7u : (a0) == 0x100f2addu ? 8u : (a0) == 0x100f2aeeu ? 9u : (a0) == 0x100f2b1eu ? 10u : (a0) == 0x100f2b39u ? 11u : (a0) == 0x100f2b43u ? 12u : (a0) == 0x100f2b5eu ? 13u : 0u), (struct o_100f2a70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100f2a70_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
