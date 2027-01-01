/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7337 */
#define XI_TYPED
#include "CD3DXResource_Open_102e7337.h"
#include "CD3DXResource_Close_102e7318.h"

uintptr_t CD3DXResource_Open(uint32_t pnx_entry, struct o_100ab880_1 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100ab880_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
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
            in_eax = (*out_eax);
            self = ((struct o_100ab880_1 *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e7345;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ab880_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e734a;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ab880_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e7355;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ab880_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e735b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ab880_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e7360;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ab880_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e7370;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ab880_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e7380;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ab880_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e7391;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ab880_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e73a1;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ab880_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e73af;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ab880_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e73bc;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ab880_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e73be;
        default:
            break;
    }
    if (self->f_0 == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
    E_102e7345:;
        *out_eax = in_eax;
        t1 = (XI_AT(-20) CD3DXResource_Close(0u, self, (*out_eax), (*out_esi), (struct o_100ab880_1 *)(*out_esi), out_ecx, &pnx_callee_esi));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_102e734a:;
    if (arg4 != 0u)
    {
        edi = g_10329258;
    }
    else
    {
    E_102e7355:;
        edi = g_10329164;
    }
E_102e735b:;
    if (arg3 == 0u)
    {
        goto L_102e7370;
    }
E_102e7360:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)2u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t4;
        goto L_102e7380;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
L_102e7370:;
E_102e7370:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)0xau);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_102e73af;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    esi = t7;
L_102e7380:;
E_102e7380:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = XI_CALL_AT(-16, (uintptr_t)g_1032915c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    self->f_8 = t10;
    if (t10 == 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_102e73af;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_102e7391:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = XI_CALL_AT(-16, (uintptr_t)g_10329160, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    self->f_0 = t13;
    if (t13 == 0)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_102e73af;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_102e73a1:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = XI_CALL_AT(-16, (uintptr_t)g_10329254, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    self->f_4 = t16;
    if (t16 != 0)
    {
        goto L_102e73bc;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
L_102e73af:;
E_102e73af:;
    XI_CALL_AT(-16, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = 0x88760b59u;
L_102e73be:;
E_102e73be:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_102e73bc:;
E_102e73bc:;
    eax = 0u;
    goto L_102e73be;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXResource_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) CD3DXResource_Open(((a0) == 0x102e7345u ? 1u : (a0) == 0x102e734au ? 2u : (a0) == 0x102e7355u ? 3u : (a0) == 0x102e735bu ? 4u : (a0) == 0x102e7360u ? 5u : (a0) == 0x102e7370u ? 6u : (a0) == 0x102e7380u ? 7u : (a0) == 0x102e7391u ? 8u : (a0) == 0x102e73a1u ? 9u : (a0) == 0x102e73afu ? 10u : (a0) == 0x102e73bcu ? 11u : (a0) == 0x102e73beu ? 12u : 0u), (struct o_100ab880_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_100ab880_1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
