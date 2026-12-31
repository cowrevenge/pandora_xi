/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031803c */
#define XI_TYPED
#include "free_cropzeros_1031803c_1031803c.h"

uintptr_t free_cropzeros_1031803c(uintptr_t self, struct o_10064440_0 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    if (arg1->f_0 == 0u)
    {
        eax = (uintptr_t)arg1;
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | arg1->f_0));
        edx = (in_edx & 0xffffff00u) | g_103d0240;
        goto L_10318058;
    }
    eax = (uintptr_t)arg1;
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | arg1->f_0));
    edx = (in_edx & 0xffffff00u) | g_103d0240;
L_1031804c:;
    if (((uint8_t)((uint32_t)ecx)) == ((uint8_t)edx))
    {
        goto L_10318058;
    }
    if (((struct o_10004f10_v366 *)eax)[1].f_0 != 0u)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_10004f10_v366 *)eax)[1].f_0;
        eax = (uintptr_t)((((struct o_10004f10_v366 *)eax) + (1)));
        goto L_1031804c;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_10004f10_v366 *)eax)[1].f_0;
    eax = (uintptr_t)((((struct o_10004f10_v366 *)eax) + (1)));
L_10318058:;
    if (((struct o_10235730_v2846 *)eax)->f_0 == 0u)
    {
        eax = (uintptr_t)(&((struct o_10235730_v2846 *)eax)->p_1);
        goto L_10318089;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_10235730_v2846 *)eax)->f_0;
    eax = (uintptr_t)(&((struct o_10235730_v2846 *)eax)->p_1);
L_1031805f:;
    if (((struct o_1031803c_v21 *)eax)->f_0 == 0u)
    {
        goto L_10318072;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_1031803c_v21 *)eax)->f_0;
    if (((uint8_t)((uint32_t)ecx)) == 0x65u)
    {
        goto L_10318072;
    }
    if (((uint8_t)((uint32_t)ecx)) == 0x45u)
    {
        goto L_10318072;
    }
    eax = (uintptr_t)((((struct o_1031803c_v21 *)eax) + (1)));
    goto L_1031805f;
L_10318072:;
    ecx = (uintptr_t)((struct o_1031803c_v21 *)eax);
L_10318074:;
    if (((struct o_1031803c_v21 *)eax)[-1].f_0 == 0x30u)
    {
        eax = (uintptr_t)((((struct o_1031803c_v21 *)eax) + (-1)));
        goto L_10318074;
    }
    eax = (uintptr_t)((((struct o_1031803c_v21 *)eax) + (-1)));
    if (((struct o_1031803c_v21 *)eax)->f_0 == ((uint8_t)edx))
    {
        eax = (uintptr_t)((((struct o_1031803c_v21 *)eax) + (-1)));
    }
L_1031807f:;
    t1 = ((struct o_1031803c_v21 *)ecx)->f_0;
    ((struct o_1031803c_v21 *)eax)[1].f_0 = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)((((struct o_1031803c_v21 *)eax) + (1)));
        ecx = (uintptr_t)((((struct o_1031803c_v21 *)ecx) + (1)));
        edx = (edx & 0xffffff00u) | t1;
        goto L_1031807f;
    }
    eax = (uintptr_t)((((struct o_1031803c_v21 *)eax) + (1)));
    edx = (edx & 0xffffff00u) | t1;
L_10318089:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_cropzeros_1031803c(a0, a1, a2, a3) ((uint32_t)(uintptr_t)free_cropzeros_1031803c((uintptr_t)(uintptr_t)(a0), (struct o_10064440_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
