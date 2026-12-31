/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e5db0 */
#define XI_TYPED
#include "CD3DXCodecDXT_ctor_102e5db0.h"

/* not converted yet: CD3DXCodec_ctor */
#ifdef XI_JUDGE32
#include "CD3DXCodec_ctor_102e2047.h"
#ifdef XI_STACK
#define CD3DXCodec_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CD3DXCodec_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define CD3DXCodec_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CD3DXCodec_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t CD3DXCodec_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CD3DXCodec_ctor(sp, ...) (CD3DXCodec_ctor)(__VA_ARGS__)
#endif
uintptr_t CD3DXCodecDXT_ctor(struct o_102e5db0_0 *self, struct o_102e5db0_1 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t edi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    CD3DXCodec_ctor(-28, (uintptr_t)self, (uintptr_t)arg1, 1u, 1u, eax, 0u, 0u, edi, in_edx, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx);
    self->f_0 = (struct o_1000c0b0_3 *)c_10346150;
    if (arg1->f_18 == 1u)
    {
        self->f_1078 = 0u;
    }
    else
    {
        eax = arg1->f_18 - 1u;
        if (((uint32_t)eax) == 1u)
        {
            self->f_1078 = 1u;
        }
        else
        {
            self->f_1078 = 3u;
        }
    }
    if (arg1->f_1c == 1u)
    {
        self->f_107c = 0u;
    }
    else
    {
        edi = arg1->f_1c - 1u;
        if (edi == 1u)
        {
            self->f_107c = 1u;
        }
        else
        {
            self->f_107c = 3u;
        }
    }
    if (self->f_1078 != 3u)
    {
        goto L_102e5e29;
    }
    if (self->f_107c != 3u)
    {
        goto L_102e5e29;
    }
    eax = 0u;
L_102e5e2b:;
    self->f_1074 = (uint32_t)eax;
    if (self->f_4 == 0x31545844u)
    {
        self->f_1080 = 8u;
        self->f_1088 = (uintptr_t)c_102f379c;
        self->f_1084 = (uintptr_t)c_102f349f;
    }
    else
    {
        eax = self->f_4;
        if (((uint32_t)eax) == 0x32545844u)
        {
            self->f_1080 = 0x10u;
            self->f_1088 = (uintptr_t)c_102f3d60;
            self->f_1084 = (uintptr_t)c_102f3d1a;
        }
        else
        {
            if (((uint32_t)eax) == 0x33545844u)
            {
                self->f_1080 = 0x10u;
                self->f_1088 = (uintptr_t)c_102f37b4;
                self->f_1084 = (uintptr_t)c_102f35dd;
            }
            else
            {
                if (((uint32_t)eax) == 0x34545844u)
                {
                    self->f_1080 = 0x10u;
                    self->f_1088 = (uintptr_t)c_102f3d94;
                    self->f_1084 = (uintptr_t)c_102f3d3d;
                }
                else
                {
                    if (((uint32_t)eax) == 0x35545844u)
                    {
                        self->f_1080 = 0x10u;
                        self->f_1088 = (uintptr_t)c_102f38c8;
                        self->f_1084 = (uintptr_t)c_102f3660;
                    }
                }
            }
        }
    }
    t1 = self->f_1040;
    t2 = self->f_103c;
    t3 = self->f_1034;
    t4 = self->f_1030;
    self->f_10b0 = 0xffffffffu;
    self->f_10b4 = 0xffffffffu;
    self->f_109c = t1;
    t5 = ((uint32_t)self->f_1038 + 3u) & 0xfffffffcu;
    self->f_1094 = t5;
    t6 = ((uint32_t)t2 + 3u) & 0xfffffffcu;
    t7 = self->f_1044;
    self->f_1098 = t6;
    t8 = (t5 - (t4 & 0xfffffffcu)) >> 2u;
    self->f_10a4 = t8;
    self->f_10a0 = t7;
    t9 = self->f_1040;
    self->f_108c = (uint32_t)(t4 & 0xfffffffcu);
    self->f_10b8 = 0u;
    self->f_10bc = 0u;
    self->f_10c0 = 0;
    self->f_1090 = (uint32_t)(t3 & 0xfffffffcu);
    t10 = (t6 - (t3 & 0xfffffffcu)) >> 2u;
    self->f_10a8 = t10;
    self->f_10ac = (uint32_t)(t7 - t9);
    *out_edx = t7 - t9;
    return (uintptr_t)self;
L_102e5e29:;
    eax = 1u;
    goto L_102e5e2b;
    return eax;
}

#undef CD3DXCodec_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecDXT_ctor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CD3DXCodecDXT_ctor((struct o_102e5db0_0 *)(uintptr_t)(a0), (struct o_102e5db0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
