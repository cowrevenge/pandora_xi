/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5be0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiTextInputContext_ctor_101c5be0.h"
#include "FsTextInput_convertToString_101b7280.h"

uintptr_t XiTextInputContext_ctor(struct o_101c5be0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uint32_t arg7, uintptr_t arg8, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t reg_edx = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    self->f_4 = (uintptr_t)c_10337a84;
    self->f_8 = arg1;
    self->f_0 = (uintptr_t)c_10337c90;
    self->f_4 = (uintptr_t)c_10337c8c;
    self->f_398 = arg2;
    if (arg5 == 0)
    {
        goto L_101c5c7e;
    }
    edi = arg5;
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
    t1 = (~((uint32_t)ecx)) - 1u;
    *out_eax = (uint32_t)eax;
    t2 = g_10662d40;
    t3 = (XI_AT(-44) FsTextInput_convertToString((struct o_101b7280_0 *)t2, (uint32_t)arg2 + 1u, 0u, 0u, arg5, t1, (uintptr_t)(&self->p_1d5), &reg_edx));
    t4 = (*out_ecx);
    self->f_39c = t3;
    if (((int32_t)t3) <= 0)
    {
        goto L_101c5c7e;
    }
    ecx = t4;
    eax = arg5;
L_101c5c4c:;
    t5 = *(uint8_t *)((unsigned char *)((struct o_101a1940_v11 *)eax));
    *(uint8_t *)((uintptr_t)((struct o_101a1940_v11 *)eax) + (uintptr_t)self - arg5 + 18) = (uint8_t)((uint8_t)t5);
    if (((uint8_t)t5) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_101a1940_v11 *)eax) + XI_BY(0x1, 0x5)));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t5;
        goto L_101c5c4c;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t5;
    eax = (uintptr_t)(((unsigned char *)self + XI_BY(0x12, 0x1a)));
L_101c5c60:;
    t6 = ((struct o_101c5be0_v31 *)eax)->f_0;
    ((struct o_101c5be0_v31 *)eax)[910].f_0 = (uint8_t)((uint8_t)t6);
    if (((uint8_t)t6) != 0u)
    {
        eax = (uintptr_t)((((struct o_101c5be0_v31 *)eax) + (1)));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t6;
        goto L_101c5c60;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | t6;
    edi = arg5;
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
    t7 = (~((uint32_t)ecx)) - 1u;
    self->f_690 = t7;
L_101c5c93:;
    self->f_69c = arg4;
    t8 = self->f_8;
    self->f_698 = arg3;
    if ((t8 - 1u) > 0xau)
    {
        goto L_101c5d0c;
    }
    eax = t8 - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_101c5cb7;
        case 2:
            goto L_101c5cc8;
        case 3:
            ;
        case 9:
            ;
        case 10:
            goto L_101c5cd5;
        case 4:
            ;
        case 5:
            ;
        case 6:
            goto L_101c5ce7;
        case 7:
            goto L_101c5cf1;
        case 8:
            goto L_101c5cf8;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101c5c7e:;
    self->f_12 = (uint8_t)0u;
    self->f_39c = 0u;
    self->f_3a0 = (uint8_t)0u;
    self->f_690 = 0u;
    goto L_101c5c93;
L_101c5cb7:;
    self->f_c = (uint8_t)0u;
    self->f_e = (uint8_t)0u;
    self->f_f = (uint8_t)0u;
    self->f_10 = (uint8_t)0u;
    self->f_11 = (uint8_t)0u;
L_101c5d09:;
    self->f_d = (uint8_t)0u;
L_101c5d0c:;
    self->f_694 = (uint8_t)0u;
    self->f_6a4 = 0u;
    self->f_6a8 = arg7;
    self->f_6b0 = arg6;
    if (arg8 != 0x114u)
    {
        goto L_101c5d62;
    }
    t10 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2));
    t11 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
    self->f_6a0 = 0;
    t12 = ((uint32_t)((int16_t)(t10 - t11))) - 0xacu;
    self->f_6ac = t12;
    return (uintptr_t)self;
L_101c5cc8:;
    self->f_c = (uint8_t)0u;
    self->f_e = (uint8_t)0u;
    self->f_11 = (uint8_t)0u;
    eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101c5d03:;
    self->f_f = (uint8_t)((uint8_t)((uint32_t)eax));
    self->f_10 = (uint8_t)((uint8_t)((uint32_t)eax));
    goto L_101c5d09;
L_101c5cd5:;
    self->f_c = (uint8_t)0u;
    self->f_e = (uint8_t)0u;
    self->f_f = (uint8_t)0u;
    self->f_10 = (uint8_t)1u;
    self->f_11 = (uint8_t)0u;
    goto L_101c5d09;
L_101c5ce7:;
    self->f_c = (uint8_t)0u;
    self->f_e = (uint8_t)0u;
    eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101c5d00:;
    self->f_11 = (uint8_t)((uint8_t)((uint32_t)eax));
    goto L_101c5d03;
L_101c5cf1:;
    self->f_e = (uint8_t)0u;
    eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101c5cfd:;
    self->f_c = (uint8_t)((uint8_t)((uint32_t)eax));
    goto L_101c5d00;
L_101c5cf8:;
    self->f_e = (uint8_t)1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
    goto L_101c5cfd;
L_101c5d62:;
    self->f_6ac = (uint32_t)arg8;
    self->f_6a0 = 0;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) XiTextInputContext_ctor((struct o_101c5be0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
