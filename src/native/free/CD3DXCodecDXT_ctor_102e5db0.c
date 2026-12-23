/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e5db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodecDXT_ctor_102e5db0.h"
#include "CD3DXCodec_ctor_102e2047.h"

uint32_t CD3DXCodecDXT_ctor(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CD3DXCodec_ctor((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0u, 1u, eax, 0u, 0u, edi, in_edx, 0u, (pnx_esp - 0x10u), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(self + (0), (uint32_t)(0x10346150u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) == 1u)
    {
        xi_st32(self + (4216), (uint32_t)(0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) - 1u;
        if (eax == 1u)
        {
            xi_st32(self + (4216), (uint32_t)(1u));
        }
        else
        {
            xi_st32(self + (4216), (uint32_t)(3u));
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 1u)
    {
        xi_st32(self + (4220), (uint32_t)(0u));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) - 1u;
        if (edi == 1u)
        {
            xi_st32(self + (4220), (uint32_t)(1u));
        }
        else
        {
            xi_st32(self + (4220), (uint32_t)(3u));
        }
    }
    if (xi_ld32(self + (4216)) != 3u) goto L_102e5e29;
    if (xi_ld32(self + (4220)) != 3u) goto L_102e5e29;
    eax = 0u;
L_102e5e2b: ;
    xi_st32(self + (4212), (uint32_t)(eax));
    if (xi_ld32(self + (4)) == 0x31545844u)
    {
        xi_st32(self + (4224), (uint32_t)(8u));
        xi_st32(self + (4232), (uint32_t)(0x102f379cu));
        xi_st32(self + (4228), (uint32_t)(0x102f349fu));
    }
    else
    {
        eax = xi_ld32(self + (4));
        if (eax == 0x32545844u)
        {
            xi_st32(self + (4224), (uint32_t)(0x10u));
            xi_st32(self + (4232), (uint32_t)(0x102f3d60u));
            xi_st32(self + (4228), (uint32_t)(0x102f3d1au));
        }
        else
        {
            if (eax == 0x33545844u)
            {
                xi_st32(self + (4224), (uint32_t)(0x10u));
                xi_st32(self + (4232), (uint32_t)(0x102f37b4u));
                xi_st32(self + (4228), (uint32_t)(0x102f35ddu));
            }
            else
            {
                if (eax == 0x34545844u)
                {
                    xi_st32(self + (4224), (uint32_t)(0x10u));
                    xi_st32(self + (4232), (uint32_t)(0x102f3d94u));
                    xi_st32(self + (4228), (uint32_t)(0x102f3d3du));
                }
                else
                {
                    if (eax == 0x35545844u)
                    {
                        xi_st32(self + (4224), (uint32_t)(0x10u));
                        xi_st32(self + (4232), (uint32_t)(0x102f38c8u));
                        xi_st32(self + (4228), (uint32_t)(0x102f3660u));
                    }
                }
            }
        }
    }
    t1 = xi_ld32(self + (4160));
    t2 = xi_ld32(self + (4156));
    t3 = xi_ld32(self + (4148));
    t4 = xi_ld32(self + (4144));
    xi_st32(self + (4272), (uint32_t)(0xffffffffu));
    xi_st32(self + (4276), (uint32_t)(0xffffffffu));
    xi_st32(self + (4252), (uint32_t)(t1));
    t5 = xi_ld32(self + (4152)) + 3u & 0xfffffffcu;
    xi_st32(self + (4244), (uint32_t)(t5));
    t6 = t2 + 3u & 0xfffffffcu;
    t7 = xi_ld32(self + (4164));
    xi_st32(self + (4248), (uint32_t)(t6));
    t8 = (t5 - (t4 & 0xfffffffcu)) >> 2u;
    xi_st32(self + (4260), (uint32_t)(t8));
    xi_st32(self + (4256), (uint32_t)(t7));
    t9 = xi_ld32(self + (4160));
    xi_st32(self + (4236), (uint32_t)(t4 & 0xfffffffcu));
    xi_st32(self + (4280), (uint32_t)(0u));
    xi_st32(self + (4284), (uint32_t)(0u));
    xi_st32(self + (4288), (uint32_t)(0u));
    xi_st32(self + (4240), (uint32_t)(t3 & 0xfffffffcu));
    t10 = (t6 - (t3 & 0xfffffffcu)) >> 2u;
    xi_st32(self + (4264), (uint32_t)(t10));
    xi_st32(self + (4268), (uint32_t)(t7 - t9));
    *out_edx = t7 - t9;
    return (uint32_t)(uintptr_t)(self);
L_102e5e29: ;
    eax = 1u;
    goto L_102e5e2b;
    return eax;
}
