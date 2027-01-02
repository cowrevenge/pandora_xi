/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5f30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiTextInputContext_setString_101c5f30.h"
#include "FsTextInput_convertToString_101b7280.h"

uint32_t XiTextInputContext_setString(uintptr_t self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (arg1 == 0)
    {
        goto L_101c5fd8;
    }
    t1 = (uint32_t)((struct o_101c5f30_0 *)self)->f_398 + 1u;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t2 = (~((uint32_t)ecx)) - 1u;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t3 = g_10662d40;
    t4 = (XI_AT(-44) FsTextInput_convertToString((struct o_101b7280_0 *)t3, t1, 0u, 0u, arg1, t2, self + 0x1d5u, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ((struct o_101c5f30_0 *)self)->f_39c = t4;
    if (((int32_t)t4) > 0)
    {
        ecx = t5;
        goto L_101c5f93;
    }
    edx = t6;
    ((struct o_101c5f30_0 *)self)->f_12 = (uint8_t)0u;
    ((struct o_101c5f30_0 *)self)->f_3a0 = (uint8_t)0u;
    ((struct o_101c5f30_0 *)self)->f_690 = 0u;
    *out_edx = edx;
    return 1u;
L_101c5f93:;
    eax = arg1;
L_101c5f9c:;
    t7 = *(uint8_t *)((unsigned char *)((struct o_101a1940_v11 *)eax));
    *(uint8_t *)((uintptr_t)((struct o_101a1940_v11 *)eax) + self - arg1 + 18) = (uint8_t)((uint8_t)t7);
    if (((uint8_t)t7) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_101a1940_v11 *)eax) + XI_BY(0x1, 0x5)));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
        goto L_101c5f9c;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
    eax = self + 0x12u;
L_101c5fb0:;
    t8 = ((struct o_101c5be0_v31 *)eax)->f_0;
    ((struct o_101c5be0_v31 *)eax)[910].f_0 = (uint8_t)((uint8_t)t8);
    if (((uint8_t)t8) != 0u)
    {
        eax = (uintptr_t)((((struct o_101c5be0_v31 *)eax) + (1)));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t8;
        goto L_101c5fb0;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | t8;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t9 = (~((uint32_t)ecx)) - 1u;
    ((struct o_101c5f30_0 *)self)->f_690 = t9;
    *out_edx = 0x38eu;
    return 1u;
L_101c5fd8:;
    eax = (uintptr_t)(&g_103d3c84);
    ecx = self;
L_101c5fe2:;
    t10 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - (uintptr_t)(&g_103d3c84) + 18) = (uint8_t)((uint8_t)t10);
    if (((uint8_t)t10) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t10;
        goto L_101c5fe2;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t10;
    ((struct o_101c5f30_0 *)self)->f_39c = 0u;
    eax = (uintptr_t)(&g_103d3c84);
L_101c5fff:;
    t11 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - (uintptr_t)(&g_103d3c84) + 928) = (uint8_t)((uint8_t)t11);
    if (((uint8_t)t11) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t11;
        goto L_101c5fff;
    }
    ((struct o_101c5f30_0 *)self)->f_690 = 0u;
    *out_edx = (uint32_t)((self + 0x3a0u - (uintptr_t)(&g_103d3c84)) / XI_BY(1, 76) * XI_BY(1, 72));
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_setString(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiTextInputContext_setString((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
