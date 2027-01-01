/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10041020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSpecularVumElem_YmSpecularVumElem_ctor_10041020.h"
#include "CMoElem_Constructor_10044890.h"

uint32_t YmSpecularVumElem_YmSpecularVumElem_ctor(uint32_t pnx_entry, struct YmSpecularVumElem *self, uint32_t in_eax, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
    case 0x1004105fu: eax = machine_eax; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1004105f;
    case 0x1004106bu: eax = machine_eax; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1004106b;
    case 0x10041077u: eax = machine_eax; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10041077;
    case 0x1004107fu: eax = machine_eax; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1004107f;
    case 0x10041085u: eax = machine_eax; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10041085;
    case 0x10041090u: eax = machine_eax; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10041090;
    case 0x10041097u: eax = machine_eax; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10041097;
    case 0x100410a8u: eax = machine_eax; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100410a8;
    case 0x100410b9u: eax = machine_eax; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100410b9;
    case 0x100410c5u: eax = machine_eax; self = XI_CAST(struct YmSpecularVumElem *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100410c5;
    default: break;
    }

    { pnx_callee_eax = in_eax; (CMoElem_Constructor((uint32_t)(uintptr_t)(self), (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x198u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032ad20u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x176u), (uint16_t)(0x1c0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a8u), (uint32_t)(0u));
    t2 = (t1 & 0xffffff00u) | (t1 & 0xf7u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x198u), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xe64u)) <= 2u)
    {
    E_1004107f: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b8u), (uint32_t)(0u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    E_1004105f: ;
        if ((xi_ld32(XI_PTR(unsigned char *, eax + 0xdecu)) & 0x400u) == 0u)
        {
    E_10041077: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b8u), (uint32_t)(2u));
        }
        else
        {
    E_1004106b: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b8u), (uint32_t)(3u));
        }
    }
    E_10041085: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b8u)) > 3u) goto L_100410c5;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b8u));
    E_10041090: ;
    switch (eax)
    {
    case 1: goto L_10041097;
    case 0: goto L_100410a8;
    case 2: case 3: goto L_100410b9;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10041097: ;
    E_10041097: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bdu), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edx = 2u;
    return (uint32_t)(uintptr_t)(self);
L_100410a8: ;
    E_100410a8: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bdu), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edx = 2u;
    return (uint32_t)(uintptr_t)(self);
L_100410b9: ;
    E_100410b9: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bdu), (uint8_t)(2u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint8_t)(0u));
L_100410c5: ;
    E_100410c5: ;
    *out_esi = in_esi;
    *out_edx = 2u;
    return (uint32_t)(uintptr_t)(self);
}
