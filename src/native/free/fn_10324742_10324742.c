/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324742 */
#define XI_TYPED
#include "fn_10324742_10324742.h"

uintptr_t fn_10324742(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, void *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_10324747;
        case 2:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_1032474c;
        case 3:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_10324753;
        case 4:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_1032475b;
        case 5:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_10324762;
        case 6:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_1032476a;
        case 7:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_1032476e;
        case 8:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_10324777;
        case 9:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_1032477c;
        case 10:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_10324788;
        case 11:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_1032480b;
        case 12:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_10324970;
        case 13:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_103249a8;
        case 14:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            goto E_10010324a4b;
        default:
            break;
    }
    if (((int8_t)in_ebx) < 49)
    {
        goto L_10324753;
    }
E_10324747:;
    if (((int8_t)in_ebx) > 57)
    {
        goto L_10324753;
    }
E_1032474c:;
E_10324970:;
    *out_edi = (uint32_t)in_edi - 1u;
    return XI_CALL_AT(0, (uintptr_t)c_1032472f, 0x7u, (uintptr_t)3u, (uintptr_t)self, (uintptr_t)in_edx, 0u);
L_10324753:;
E_10324753:;
    if (((uint8_t)in_ebx) != g_103d0240)
    {
        goto L_10324762;
    }
E_1032475b:;
E_103249a8:;
    return XI_CALL_AT(0, (uintptr_t)c_1032472f, 0x7u, (uintptr_t)5u, (uintptr_t)self, (uintptr_t)in_edx, 0u);
L_10324762:;
E_10324762:;
    if (((uint32_t)((int8_t)in_ebx)) == 0x2bu)
    {
        goto L_10324788;
    }
E_1032476a:;
    if (((uint32_t)((int8_t)in_ebx)) == 0x2du)
    {
        goto L_1032477c;
    }
E_1032476e:;
    if ((((uint32_t)((int8_t)in_ebx)) - 0x2du) != 3u)
    {
        goto L_10010324a4b;
    }
E_10324777:;
E_1032480b:;
    return XI_CALL_AT(0, (uintptr_t)c_1032472f, 0x7u, (uintptr_t)in_edx, (uintptr_t)self, (uintptr_t)in_edx, 0u);
L_1032477c:;
E_1032477c:;
    ((uint32_t *)in_ebp)[-10] = 0x8000u;
    return XI_CALL_AT(0, (uintptr_t)c_1032472f, 0x7u, (uintptr_t)2u, (uintptr_t)self, (uintptr_t)in_edx, 0u);
L_10324788:;
E_10324788:;
    t1 = ((uint32_t *)in_ebp)[-10];
    ((uint32_t *)in_ebp)[-10] = 0u;
    return XI_CALL_AT(0, (uintptr_t)c_1032472f, 0x7u, (uintptr_t)2u, (uintptr_t)self, (uintptr_t)in_edx, 0u);
L_10010324a4b:;
E_10010324a4b:;
    return XI_CALL_AT(0, (uintptr_t)0x10324a4bu, 0x7u, (uintptr_t)(((uint32_t)((int8_t)in_ebx)) - 0x30u), (uintptr_t)self, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10324742(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) fn_10324742(((a0) == 0x10324747u ? 1u : (a0) == 0x1032474cu ? 2u : (a0) == 0x10324753u ? 3u : (a0) == 0x1032475bu ? 4u : (a0) == 0x10324762u ? 5u : (a0) == 0x1032476au ? 6u : (a0) == 0x1032476eu ? 7u : (a0) == 0x10324777u ? 8u : (a0) == 0x1032477cu ? 9u : (a0) == 0x10324788u ? 10u : (a0) == 0x1032480bu ? 11u : (a0) == 0x10324970u ? 12u : (a0) == 0x103249a8u ? 13u : (a0) == 0x10010324a4bu ? 14u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (void *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
