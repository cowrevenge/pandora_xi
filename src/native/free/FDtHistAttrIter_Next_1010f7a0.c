/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistAttrIter_Next_1010f7a0.h"

uint32_t FDtHistAttrIter_Next(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
    case 0x1010f7b0u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f7b0;
    case 0x1010f7b7u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f7b7;
    case 0x1010f7c1u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f7c1;
    case 0x1010f7c8u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f7c8;
    case 0x1010f7cbu: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f7cb;
    case 0x1010f7d1u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f7d1;
    case 0x1010f7d8u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f7d8;
    case 0x1010f7e1u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f7e1;
    case 0x1010f7e9u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f7e9;
    case 0x1010f7efu: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f7ef;
    case 0x1010f7fbu: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f7fb;
    case 0x1010f807u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f807;
    case 0x1010f80eu: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f80e;
    case 0x1010f82du: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f82d;
    case 0x1010f836u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f836;
    case 0x1010f83fu: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f83f;
    case 0x1010f84au: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, in_ebx); esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f84a;
    case 0x1010f859u: ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; self = XI_CAST(unsigned char *, in_eax - 0x18u); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f859;
    case 0x1010f860u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f860;
    case 0x1010f86bu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1010f86b;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 4u)) == 0u) goto L_1010f80e;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_1010f7b0: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u) goto L_1010f80e;
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    E_1010f7b7: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 4u)) == 0u) goto L_1010f80e;
    E_1010f7c1: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u) goto L_1010f80e;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    E_1010f7c8: ;
L_1010f7cb: ;
    E_1010f7cb: ;
    edx = (uint32_t)(uintptr_t)(self) + 0xcu;
    edi = xi_ld32(XI_PTR(unsigned char *, eax));
    eax = 0u;
L_1010f7d1: ;
    E_1010f7d1: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx)) != xi_ld32(XI_PTR(unsigned char *, eax * 4u + edi))) goto L_1010f82d;
    E_1010f7d8: ;
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        edx = edx + 4u;
        goto L_1010f7d1;
    }
    E_1010f7e1: ;
    eax = 0u;
    edx = edi + 0xcu;
    esi = (uint32_t)(uintptr_t)(self) + 0x18u;
L_1010f7e9: ;
    E_1010f7e9: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi)) != xi_ld32(XI_PTR(unsigned char *, edx))) goto L_1010f82d;
    E_1010f7ef: ;
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        edx = edx + 4u;
        esi = esi + 4u;
        goto L_1010f7e9;
    }
    E_1010f7fb: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(ecx));
    if (xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) == 0u) goto L_1010f80e;
    eax = ecx;
    E_1010f807: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx + 8u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
        goto L_1010f7cb;
    }
L_1010f80e: ;
    E_1010f80e: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(0u));
    return (uint32_t)(uintptr_t)(self) + 0x18u & 0xffffff00u;
L_1010f82d: ;
    E_1010f82d: ;
    if ((uint32_t)(uintptr_t)(self) + 0xcu != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))));
    E_1010f836: ;
        eax = (uint32_t)(uintptr_t)(self) + 0xcu;
        ecx = 3u;
        edx = edx - ((uint32_t)(uintptr_t)(self) + 0xcu);
L_1010f83f: ;
    E_1010f83f: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax + edx));
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t1));
        if (ecx != 1u)
        {
            eax = eax + 4u;
            ecx = ecx - 1u;
            goto L_1010f83f;
        }
    }
    E_1010f84a: ;
    if ((uint32_t)(uintptr_t)(self) + 0x18u == xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))) + 0xcu)
    {
        eax = (uint32_t)(uintptr_t)(self) + 0x18u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))) + 0xcu;
    E_1010f859: ;
        eax = (uint32_t)(uintptr_t)(self) + 0x18u;
        ecx = ecx - ((uint32_t)(uintptr_t)(self) + 0x18u);
        edx = 3u;
L_1010f860: ;
    E_1010f860: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax + ecx));
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t2));
        if (edx != 1u)
        {
            eax = eax + 4u;
            edx = edx - 1u;
            goto L_1010f860;
        }
        eax = eax + 4u;
    }
    E_1010f86b: ;
    return (eax & 0xffffff00u) | 1u;
}
