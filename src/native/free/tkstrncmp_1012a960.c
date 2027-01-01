/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a960 */
#define XI_TYPED
#include "tkstrncmp_1012a960.h"
#include "tkstrncmp_inner_step_1012a9f0.h"

void tkstrncmp(void *self, struct o_10004f10_18 *arg1, struct x_menu_conf1 *arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    struct o_10004f10_18 *t1;
    uint32_t t2;
    uint32_t t3;
    *out_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = tkstrncmp_inner_step((uintptr_t)self, (struct o_10064440_0 *)arg1);
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        goto L_1012a971;
    }
    return;
L_1012a971:;
    ecx = (uintptr_t)arg2;
L_1012a977:;
    if (((int8_t)((struct o_1010c590_v43 *)eax)->f_0) >= 0)
    {
        edx = (edx & 0xffffff00u) | ((struct o_1010c590_v43 *)eax)->f_0;
        goto L_1012a98a;
    }
    edx = (edx & 0xffffff00u) | ((struct o_1010c590_v43 *)eax)->f_0;
    *((uint8_t *)ecx) = (uint8_t)((uint8_t)edx);
    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    edx = (edx & 0xffffff00u) | ((struct o_1010c590_v43 *)eax)->f_1;
    eax = (uintptr_t)(&((struct o_1010c590_v43 *)eax)->f_1);
L_1012a984:;
    *((uint8_t *)ecx) = (uint8_t)((uint8_t)edx);
    eax = (uint32_t)eax + 1u;
    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    goto L_1012a977;
L_1012a98a:;
    if (((uint32_t)((int8_t)edx)) > 0x2cu)
    {
        goto L_1012a984;
    }
    esi = (uint32_t)((int8_t)edx);
    switch (esi)
    {
        case 0:
            ;
        case 9:
            ;
        case 10:
            ;
        case 13:
            ;
        case 32:
            ;
        case 44:
            goto L_1012a9a1;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 11:
            ;
        case 12:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            goto L_1012a984;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1012a9a1:;
    *((uint8_t *)ecx) = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define tkstrncmp(a0, a1, a2, a3, a4, a5) tkstrncmp((void *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
