/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f0460 */
#define XI_TYPED
#include "item_sort_container_auto_101f0460.h"
#include "KmItem_fn_1021c7c0_1021c7c0.h"

uint32_t item_sort_container_auto(uint32_t arg1, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    if (((int32_t)arg1) >= 18)
    {
        goto L_101f05ae;
    }
    if (arg1 > 0x10u)
    {
        goto L_101f05ae;
    }
    switch (arg1)
    {
        case 0:
            goto L_101f047d;
        case 1:
            goto L_101f048f;
        case 2:
            goto L_101f04a1;
        case 5:
            goto L_101f04b3;
        case 6:
            goto L_101f04c5;
        case 7:
            goto L_101f04d7;
        case 3:
            goto L_101f04e9;
        case 4:
            goto L_101f04fb;
        case 8:
            goto L_101f050d;
        case 10:
            goto L_101f051f;
        case 11:
            goto L_101f0531;
        case 12:
            goto L_101f0543;
        case 13:
            goto L_101f0555;
        case 14:
            goto L_101f0567;
        case 15:
            goto L_101f0579;
        case 16:
            goto L_101f058b;
        case 9:
            goto L_101f059d;
        default:
            XI_TRAP(0x1f0476u, "switch");
    }
    return 0u;
L_101f047d:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e2c, 0u, 1u, 0u, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f048f:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e30, 0u, 1u, 1u, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f04a1:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e34, 0u, 1u, 2u, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f04b3:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e40, 0u, 1u, 5u, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f04c5:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e44, 0u, 1u, 6u, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f04d7:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e48, 0u, 1u, 7u, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f04e9:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e38, 0u, 1u, 3u, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f04fb:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e3c, 0u, 1u, 4u, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f050d:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e4c, 0u, 1u, 8u, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f051f:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e50, 0u, 1u, 0xau, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f0531:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e54, 0u, 1u, 0xbu, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f0543:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e58, 0u, 1u, 0xcu, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f0555:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e5c, 0u, 1u, 0xdu, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f0567:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e60, 0u, 1u, 0xeu, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f0579:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e64, 0u, 1u, 0xfu, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f058b:;
    return (uint32_t)(XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e68, 0u, 1u, 0x10u, 0u, arg1, 0u, 0u, 0u, 0u));
L_101f059d:;
    ((XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e6c, 0u, 1u, 9u, 0u, arg1, 0u, 0u, 0u, 0u)), 0u);
L_101f05ae:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_sort_container_auto(a0, a1, a2) (XI_SP(a1) item_sort_container_auto((a0), (uintptr_t *)(uintptr_t)(a2)))
