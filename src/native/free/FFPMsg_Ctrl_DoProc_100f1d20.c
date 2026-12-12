/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl_DoProc_100f1d20.h"

uint32_t FFPMsg_Ctrl_DoProc(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (40)) == 0u)
    {
        eax = xi_ld32(self + (40));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (40));
        if (xi_ld32(self + (36)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(self + (36));
            if (eax == ecx)
            {
                edx = in_edx;
            }
            else
            {
                if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) == 0u)
                {
                    edx = in_edx;
                }
                else
                {
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
                    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f2c80u)(0u);
                    t2 = machine_edx;
                    eax = t1;
                    edx = t2;
                }
            }
        }
    }
    if (xi_ld8(self + (7)) != 0u)
    {
        ecx = xi_ld32(self + (40));
        goto L_100f1de6;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (7));
    ecx = xi_ld32(self + (40));
    if (ecx == 0u) goto L_100f1d9e;
    if (ecx != xi_ld32(self + (36)))
    {
        eax = xi_ld32(self + (36));
        goto L_100f1d6d;
    }
    eax = xi_ld32(self + (36));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (4184)) != 0u) goto L_100f1e5a;
L_100f1d6d: ;
    if (ecx == 0u) goto L_100f1d9e;
    if (ecx == xi_ld32(self + (36))) goto L_100f1d9e;
    if (ecx == xi_ld32(self + (32))) goto L_100f1d9e;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(void))(uintptr_t)0x100f2c40u)();
    t4 = machine_edx;
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100f1d9e;
    }
    eax = t3;
    edx = t4;
    if (xi_ld8(self + (6)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (6));
        goto L_100f1d9e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (6));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(void))(uintptr_t)0x100f2b80u)();
    xi_st32(self + (40), (uint32_t)(0u));
    return (t5 & 0xffffff00u) | 1u;
L_100f1d9e: ;
    if (xi_ld32(self + (40)) != 0u)
    {
        ecx = xi_ld32(self + (40));
        goto L_100f1dcd;
    }
    ecx = xi_ld32(self + (40));
    if (xi_ld32(self + (36)) == 0u)
    {
        eax = xi_ld32(self + (36));
        goto L_100f1dc5;
    }
    eax = xi_ld32(self + (36));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (4184)) == (uint16_t)ecx) goto L_100f1dc5;
    xi_st32(self + (40), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f2c80u)(0u);
    return (t6 & 0xffffff00u) | 1u;
L_100f1dc5: ;
    if (ecx == 0u) goto L_100f1e61;
L_100f1dcd: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) == 0u) goto L_100f1e61;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f2c80u)(0u);
    return (t7 & 0xffffff00u) | 1u;
L_100f1de6: ;
    if (ecx == 0u) goto L_100f1df4;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) != 0u) goto L_100f1e5a;
L_100f1df4: ;
    if (xi_ld32(self + (36)) == 0u) goto L_100f1e13;
    ecx = xi_ld32(self + (36));
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) == 0u) goto L_100f1e13;
    xi_st32(self + (40), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f2c80u)(0u);
    return (t8 & 0xffffff00u) | 1u;
L_100f1e13: ;
    if (xi_ld32(self + (32)) == 0u) goto L_100f1e32;
    ecx = xi_ld32(self + (32));
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) == 0u) goto L_100f1e32;
    xi_st32(self + (40), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f2c80u)(0u);
    return (t9 & 0xffffff00u) | 1u;
L_100f1e32: ;
    t10 = xi_ld32(self + (28));
    t11 = xi_ld32(self + (28));
    xi_st32(self + (40), (uint32_t)(t10));
    if (t11 == 0u)
    {
        eax = t10;
        goto L_100f1e61;
    }
L_100f1e3c: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (40))) + (4184)) != 0u) goto L_100f1e57;
    eax = xi_ld32(self + (40));
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(self + (40), (uint32_t)(t12));
    if (t13 != 0u) goto L_100f1e3c;
    eax = t12;
    return (eax & 0xffffff00u) | 1u;
L_100f1e57: ;
    ecx = xi_ld32(self + (40));
L_100f1e5a: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f2c80u)(0u);
    eax = t14;
L_100f1e61: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
