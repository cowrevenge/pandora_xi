/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10288c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBResolveStrings_10288c40.h"
#include "SqmdDMB_TraceDelta_10288680.h"
#include "fn_10314d95_10314d95.h"
#include "sqmdDMBAlignMem_102886a0.h"

uint32_t sqmdDMBResolveStrings(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (SqmdDMB_TraceDelta(arg2, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t3, 0x103b9190u, 0u, edi, t3, esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = sqmdDMBAlignMem(XI_CAST(unsigned char *, (*out_ecx)), arg2, eax, esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (124)) <= 0)
    {
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        esi = t6;
        goto L_10288cfd;
    }
    ecx = t7;
    edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
    ebp = 0u;
    esi = t6;
L_10288c85: ;
    if (edx != 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t8 = (SqmdDMB_TraceDelta(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        *out_ebx = arg1;
        *out_ecx = t9;
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t10, 0x103b9174u, 0u, edi, t10, esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        ecx = t11;
    }
    xi_st32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (112))), (uint32_t)(esi));
    edi = esi;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t12 = esi + ~ecx;
    if ((t12 & 3u) == 0u)
    {
        ecx = ~ecx - 1u;
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        esi = t12;
    }
    else
    {
        eax = t12 & 3u;
        ecx = ~ecx - 1u;
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        esi = t12;
        if (edx == 0u)
        {
            edi = 4u - eax;
        }
        else
        {
            edi = 4u - eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t13 = (SqmdDMB_TraceDelta(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            *out_ebx = arg1;
            *out_ecx = t14;
            pnx_esp = pnx_sp0_src - 0x14u;
            *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t15, 0x103b8850u, 0u, edi, t15, esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t16 = (*out_ecx);
            ecx = t16;
            edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        }
        if (edi != 0u)
        {
            esi = edi + esi;
        }
    }
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (124)))
    {
        ebp = ebp + 1u;
        goto L_10288c85;
    }
L_10288cfd: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (124)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (128)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (128));
        goto L_10288d26;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
L_10288d0a: ;
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (112))), (uint32_t)(0u));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (128)))
    {
        eax = eax + 1u;
        goto L_10288d0a;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (128));
    edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
L_10288d26: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (144)) <= 0) goto L_10288db0;
    ebp = 0u;
L_10288d32: ;
    if (edx != 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t17 = (SqmdDMB_TraceDelta(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        *out_ebx = arg1;
        *out_ecx = t18;
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t19, 0x103b9158u, 0u, edi, t19, esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_ecx);
        ecx = t20;
    }
    xi_st32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (132))), (uint32_t)(esi));
    t21 = (XI_GLOBAL(uint32_t, 0x109a2788u));
    edi = esi;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t22 = esi + ~ecx;
    if ((t22 & 3u) == 0u)
    {
        ecx = ~ecx - 1u;
        edx = t21;
        esi = t22;
    }
    else
    {
        eax = t22 & 3u;
        ecx = ~ecx - 1u;
        edx = t21;
        esi = t22;
        if (edx == 0u)
        {
            edi = 4u - eax;
        }
        else
        {
            edi = 4u - eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t23 = (SqmdDMB_TraceDelta(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t24 = (*out_ecx);
            t25 = (*out_edx);
            *out_ebx = arg1;
            *out_ecx = t24;
            pnx_esp = pnx_sp0_src - 0x14u;
            *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t25, 0x103b8850u, 0u, edi, t25, esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t26 = (*out_ecx);
            ecx = t26;
            edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        }
        if (edi != 0u)
        {
            esi = edi + esi;
        }
    }
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (144)))
    {
        ebp = ebp + 1u;
        goto L_10288d32;
    }
L_10288db0: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (144)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (148))) goto L_10288dd9;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
L_10288dc0: ;
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (132))), (uint32_t)(0u));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (148)))
    {
        eax = eax + 1u;
        goto L_10288dc0;
    }
L_10288dd9: ;
    *out_ebx = in_ebx;
    return esi;
    return eax;
}
