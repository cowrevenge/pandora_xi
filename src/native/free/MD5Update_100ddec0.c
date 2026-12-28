/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ddec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MD5Update_100ddec0.h"
#include "MD5Final_shared_step_100de010.h"

uint32_t MD5Update(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
uint32_t eax = 0u;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    if (arg3 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >= xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 3u & 0x3fu;
        esi = arg3 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 3u & 0x3fu;
        esi = arg3 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) + 1u));
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(esi));
    t1 = (arg3 >> 0x1du) + xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t1));
    if (arg3 != 0u)
    {
        xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebp));
        edx = arg3;
        ebx = arg3;
        ebp = arg2;
L_100ddefc: ;
        t2 = xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
        xi_st8(XI_PTR(unsigned char *, arg1 + eax + 0x18u), (uint8_t)((uint8_t)t2));
        if (eax + 1u != 0x40u)
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t2;
            ebp = ebp + 1u;
        }
        else
        {
            ebp = ebp + 1u;
            eax = arg1 + 0x1au;
            esi = 0u;
L_100ddf0f: ;
            t3 = ((xi_ld8(XI_PTR(unsigned char *, eax) + (1)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (-1))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
            t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
            xi_st32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(t3));
            if (esi + 1u < 0x10u)
            {
                eax = eax + 4u;
                esi = esi + 1u;
                goto L_100ddf0f;
            }
            edx = t4;
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1 + 8u));
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x5cu);
            (MD5Final_shared_step(arg1 + 8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), 0u);
            t5 = (*out_edx);
            eax = 0u;
            edx = t5;
        }
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            goto L_100ddefc;
        }
    }
    return (uint32_t)(eax);
}
