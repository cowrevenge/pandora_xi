/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_SelectNext_100e8c70.h"
#include "gcGroupListReqSet_100e9550.h"

uint32_t NetCellFont_SelectNext(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38912)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e8ca9;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38912));
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (eax == 1u) goto L_100e8ca2;
    eax = eax - 1u;
    if (eax == 4u)
    {
        loc_4 = 0u;
        goto L_100e8cb1;
    }
    edx = in_edx;
L_100e8c99: ;
    *out_edx = edx;
    return 0u;
L_100e8ca2: ;
    loc_4 = 0u;
    loc_8 = (xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u) | 1u;
L_100e8cb6: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (38908)) >= 0x14u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (38908));
        goto L_100e8c99;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (38908));
    ebp = (uint8_t)loc_8 * 0x19u;
    esi = (uint8_t)loc_8;
L_100e8cd1: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp * 4u + ecx + edx * 4u + 0x9548u)) == 0u) goto L_100e8d51;
    if (xi_ld32(XI_PTR(unsigned char *, ecx + esi * 0x8c4u + xi_ld8(XI_PTR(unsigned char *, ecx + edx + esi * 0x64u + 0x9534u)) * 0x70u + 0x57ecu)) == 0u) goto L_100e8d51;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx + esi * 0x8c4u + xi_ld8(XI_PTR(unsigned char *, ecx + edx + esi * 0x64u + 0x9534u)) * 0x70u + 0x57ecu));
    edi = ecx + esi * 0x8c4u + xi_ld8(XI_PTR(unsigned char *, ecx + edx + esi * 0x64u + 0x9534u)) * 0x70u + 0x57d8u;
    edx = xi_ld8(XI_PTR(unsigned char *, ecx + edx + esi * 0x64u + 0x9534u)) * 0x70u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = machine_edx;
    pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
    if (loc_4 == 0u)
    {
        eax = loc_4;
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e8d7c;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (((xi_ld32(XI_PTR(unsigned char *, ecx) + (38904)) ^ xi_ld32(XI_PTR(unsigned char *, edi) + (52))) & 3u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (52));
        goto L_100e8d7c;
    }
L_100e8d51: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (38908)) + 1u;
    xi_st32(XI_PTR(unsigned char *, ecx) + (38908), (uint32_t)(t5));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38908)) < 0x14u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38908));
        goto L_100e8cd1;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38908));
    *out_edx = edx;
    return 0u;
L_100e8ca9: ;
    loc_4 = 1u;
L_100e8cb1: ;
    loc_8 = xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u;
    goto L_100e8cb6;
L_100e8d7c: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (38908)) + 1u;
    xi_st32(XI_PTR(unsigned char *, ecx) + (38908), (uint32_t)(t3));
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (2)) != 0u)
    {
        edx = t3;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
        edx = t3;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        gcGroupListReqSet(XI_CAST(unsigned char *, 0u), 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t4 = machine_edx;
        edx = t4;
    }
    *out_edx = edx;
    return edi;
    return eax;
}
