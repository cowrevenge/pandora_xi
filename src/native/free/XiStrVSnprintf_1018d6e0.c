/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d6e0 */
#define XI_TYPED
#include "XiStrVSnprintf_1018d6e0.h"

uint32_t XiStrVSnprintf(uintptr_t self, uintptr_t arg1, uint32_t in_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t zf;
    if (((int32_t)((struct o_1018d6e0_0 *)self)->f_4) <= 0)
    {
        edx = in_edx;
        ebx = ((struct o_1018d6e0_0 *)self)->f_4;
        goto L_1018d734;
    }
    ebx = ((struct o_1018d6e0_0 *)self)->f_4;
    ecx = self;
    edx = in_edx;
    ebp = 0u;
    edi = self + 8u;
L_1018d6f5:;
    eax = (uintptr_t)((struct o_1018d6e0_v2 *)edi);
    esi = arg1;
L_1018d6fb:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_1018d71f;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    if (((uint8_t)edx) == 0u)
    {
        goto L_1018d71b;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_1018d71f;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    if (((uint8_t)edx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_1018d6fb;
    }
L_1018d71b:;
    eax = 0u;
L_1018d724:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_1018d78e;
    }
    if (((int32_t)(ebp + 1u)) < ((int32_t)ebx))
    {
        ebp = ebp + 1u;
        edi = (uintptr_t)((((struct o_1018d6e0_v2 *)edi) + (1)));
        goto L_1018d6f5;
    }
L_1018d734:;
    if (((int32_t)ebx) < 8)
    {
        ((struct o_1018d6e0_0 *)self)->f_4 = (uint32_t)(ebx + 1u);
    }
    if (((int32_t)(((struct o_1018d6e0_0 *)self)->f_4 - 1u)) > 0)
    {
        eax = ((struct o_1018d6e0_0 *)self)->f_4 - 1u;
        edx = ((uint32_t)eax) << 4u;
        ebx = (uint32_t)eax;
        edi = (uintptr_t)(((unsigned char *)self - 8 + ((int32_t)((uint32_t)eax)) * 16));
    L_1018d750:;
        eax = (uintptr_t)((struct o_1018d6e0_v42 *)edi);
    L_1018d757:;
        t3 = ((struct o_1018d6e0_v43 *)eax)->f_0;
        ((struct o_1018d6e0_v43 *)eax)[16].f_0 = (uint8_t)((uint8_t)t3);
        if (((uint8_t)t3) != 0u)
        {
            eax = (uintptr_t)((((struct o_1018d6e0_v43 *)eax) + (1)));
            edx = (edx & 0xffffff00u) | t3;
            goto L_1018d757;
        }
        edx = (edx & 0xffffff00u) | t3;
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            edi = (uintptr_t)(((struct o_n23206 *)((unsigned char *)((struct o_1018d6e0_v42 *)edi) - 16)));
            goto L_1018d750;
        }
    }
    eax = arg1;
L_1018d770:;
    t4 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - arg1 + 8) = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edx = (edx & 0xffffff00u) | t4;
        goto L_1018d770;
    }
    ((struct o_1018d6e0_0 *)self)->f_10c = (uint8_t)1u;
L_1018d781:;
    return 1u;
L_1018d71f:;
    eax = ((-cf) + 1u) - cf;
    goto L_1018d724;
L_1018d78e:;
    if (ebp == 0u)
    {
        goto L_1018d781;
    }
    zf = ebp == 0u;
    sf = ((int32_t)ebp) < 0;
    if (!(zf || sf))
    {
        edx = ebp << 4u;
        ebx = ebp;
        edi = (uintptr_t)(((unsigned char *)self - 8 + ((int32_t)ebp) * 16));
    L_1018d7a3:;
        eax = (uintptr_t)((struct o_1018d6e0_v70 *)edi);
    L_1018d7aa:;
        t1 = ((struct o_1018d6e0_v43 *)eax)->f_0;
        ((struct o_1018d6e0_v43 *)eax)[16].f_0 = (uint8_t)((uint8_t)t1);
        if (((uint8_t)t1) != 0u)
        {
            eax = (uintptr_t)((((struct o_1018d6e0_v43 *)eax) + (1)));
            edx = (edx & 0xffffff00u) | t1;
            goto L_1018d7aa;
        }
        edx = (edx & 0xffffff00u) | t1;
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            edi = (uintptr_t)(((unsigned char *)((struct o_1018d6e0_v70 *)edi) - 16));
            goto L_1018d7a3;
        }
    }
    eax = arg1;
L_1018d7c3:;
    t2 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - arg1 + 8) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edx = (edx & 0xffffff00u) | t2;
        goto L_1018d7c3;
    }
    ((struct o_1018d6e0_0 *)self)->f_10c = (uint8_t)1u;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiStrVSnprintf(a0, a1, a2) XiStrVSnprintf((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
