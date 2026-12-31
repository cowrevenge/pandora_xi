/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320591.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gmtime_10320591.h"
#include "free_getptd_1031a04d_1031a04d.h"

uint32_t gmtime(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(free_getptd_1031a04d((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, ebx, edi, in_edx, esi, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        ecx = t3;
        edx = t4;
        esi = t1;
        edi = t2;
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (64)) != 0u) goto L_103205c8;
        pnx_esp = pnx_sp0_src - 0xcu;
        t5 = pnx_gcall_at(pnx_esp, 0x10312fd6u, 0x0u, 0u, 0u, 0u, 3u, 0x24u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        xi_st32(XI_PTR(unsigned char *, edi) + (64), (uint32_t)(t5));
        if (t5 == 0u)
        {
            ecx = 0x109b28a0u;
            goto L_103205cb;
        }
L_103205c8: ;
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (64));
L_103205cb: ;
        t6 = xi_divs(esi, 0x7861f80u);
        t7 = xi_mods(esi, 0x7861f80u);
        if ((int32_t)(esi - t6 * 0x7861f80u) < 31536000)
        {
            edx = t6 * 4u + 0x46u;
            ebx = 0u;
            esi = esi - t6 * 0x7861f80u;
        }
        else
        {
            edx = t6 * 4u + 0x46u;
            esi = esi - t6 * 0x7861f80u;
            if ((int32_t)(esi - 0x1e13380u) < 31536000)
            {
                edx = edx + 1u;
                ebx = 0u;
                esi = esi - 0x1e13380u;
            }
            else
            {
                edx = edx + 1u;
                esi = esi - 0x1e13380u;
                if ((int32_t)(esi - 0x1e13380u) < 31622400)
                {
                    edx = edx + 1u;
                    esi = esi - 0x1e13380u;
                    ebx = 1u;
                }
                else
                {
                    edx = edx + 1u;
                    esi = esi - 0x1e13380u;
                    edx = edx + 1u;
                    ebx = 0u;
                    esi = esi - 0x1e28500u;
                }
            }
        }
        xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(edx));
        t8 = xi_divs(esi, 0x15180u);
        t9 = xi_mods(esi, 0x15180u);
        xi_st32(XI_PTR(unsigned char *, ecx) + (28), (uint32_t)(t8));
        if (ebx != 0u)
        {
            esi = esi - t8 * 0x15180u;
            edi = 0x103d37a8u;
        }
        else
        {
            esi = esi - t8 * 0x15180u;
            edi = 0x103d37dcu;
        }
        eax = 1u;
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (28));
        ebx = edi + 4u;
L_10320639: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) >= (int32_t)edx) goto L_10320643;
        eax = eax + 1u;
        ebx = ebx + 4u;
        goto L_10320639;
    }
    else
    {
        edx = t4;
        eax = 0u;
    }
L_10320697: ;
    *out_edx = edx;
    return eax;
L_10320643: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (28));
    xi_st32(XI_PTR(unsigned char *, ecx) + (16), (uint32_t)(eax - 1u));
    t11 = t10 - xi_ld32(XI_PTR(unsigned char *, eax * 4u + edi - 4u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(t11));
    t12 = xi_divs(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), 0x15180u);
    t13 = xi_mods(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), 0x15180u);
    t14 = xi_divs(t12 + 4u, 7u);
    t15 = xi_mods(t12 + 4u, 7u);
    xi_st32(XI_PTR(unsigned char *, ecx) + (24), (uint32_t)(t15));
    t16 = xi_divs(esi, 0xe10u);
    t17 = xi_mods(esi, 0xe10u);
    xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(t16));
    t18 = esi - t16 * 0xe10u;
    t19 = xi_divs(t18, 0x3cu);
    t20 = xi_mods(t18, 0x3cu);
    xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t19));
    xi_st32(XI_PTR(unsigned char *, ecx) + (32), (uint32_t)(0u));
    t21 = t18 - t19 * 0x3cu;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t21));
    eax = ecx;
    edx = t20;
    goto L_10320697;
    return eax;
}
