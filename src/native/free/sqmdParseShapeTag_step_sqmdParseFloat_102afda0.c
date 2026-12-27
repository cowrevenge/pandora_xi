/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afda0 */
#define XI_TYPED
#include "sqmdParseShapeTag_step_sqmdParseFloat_102afda0.h"
#include "sqmdParseFloat_102afce0.h"

uint32_t sqmdParseShapeTag_step_sqmdParseFloat(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102afdb0;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102afdb4;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102afdc1;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102afdca;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102afddb;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102afde2;
        default:
            break;
    }
E_102afda0:;
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    ebx = arg1;
    loc_4 = 0u;
L_102afdb0:;
E_102afdb0:;
    esi = 0u;
    edi = ebx;
L_102afdb4:;
E_102afdb4:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t1 = sqmdParseFloat(ecx, edi, ecx, edx, out_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_102afde2;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_102afdc1:;
    if (((int32_t)(esi + 1u)) < 4)
    {
        esi = esi + 1u;
        edi = edi + 4u;
        goto L_102afdb4;
    }
E_102afdca:;
    if (((int32_t)(loc_4 + 1u)) < 4)
    {
        eax = loc_4 + 1u;
        ebx = ebx + 0x10u;
        loc_4 = loc_4 + 1u;
        goto L_102afdb0;
    }
    eax = loc_4 + 1u;
    loc_4 = loc_4 + 1u;
E_102afddb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
L_102afde2:;
E_102afde2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseShapeTag_step_sqmdParseFloat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) sqmdParseShapeTag_step_sqmdParseFloat(((a0) == 0x102afdb0u ? 1u : (a0) == 0x102afdb4u ? 2u : (a0) == 0x102afdc1u ? 3u : (a0) == 0x102afdcau ? 4u : (a0) == 0x102afddbu ? 5u : (a0) == 0x102afde2u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))
