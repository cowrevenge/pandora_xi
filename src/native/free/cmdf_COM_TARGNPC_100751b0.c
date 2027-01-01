/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100751b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_TARGNPC_100751b0.h"

uint32_t cmdf_COM_TARGNPC(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
    case 0x100751beu: self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); goto E_100751be;
    case 0x100751c7u: self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); goto E_100751c7;
    case 0x100751cfu: self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100751cf;
    case 0x100751d5u: self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100751d5;
    case 0x100751dcu: self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100751dc;
    case 0x100751e2u: self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100751e2;
    case 0x100751edu: self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); goto E_100751ed;
    case 0x100751f6u: self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); goto E_100751f6;
    case 0x100751feu: self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); goto E_100751fe;
    case 0x10075207u: self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); goto E_10075207;
    case 0x1007520fu: self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); goto E_1007520f;
    case 0x10075218u: eax = in_eax; edx = (*out_edx); goto E_10075218;
    default: break;
    }

    if (arg1 == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4cu)))
    {
    E_100751be: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4cu), (uint32_t)(t1));
    }
    E_100751c7: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
    E_100751cf: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
        xi_st32(XI_PTR(unsigned char *, edx + 0xcu), (uint32_t)(t2));
    }
    E_100751d5: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
    E_100751dc: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        xi_st32(XI_PTR(unsigned char *, edx + 8u), (uint32_t)(t3));
    }
    E_100751e2: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd50u)) != arg1)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd50u));
    }
    else
    {
    E_100751ed: ;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd50u), (uint32_t)(t4));
        edx = t4;
    }
    E_100751f6: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd54u)) == arg1)
    {
    E_100751fe: ;
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd54u), (uint32_t)(t5));
        edx = t5;
    }
    E_10075207: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd5cu)) != arg1)
    {
        eax = arg1;
    }
    else
    {
    E_1007520f: ;
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd5cu), (uint32_t)(t6));
        eax = t6;
    }
    E_10075218: ;
    *out_edx = edx;
    return eax;
}
