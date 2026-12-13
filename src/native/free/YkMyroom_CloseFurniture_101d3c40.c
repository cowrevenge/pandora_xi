/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_CloseFurniture_101d3c40.h"
#include "YkFurniture_Close_101ce0f0.h"
#include "YkFurniture_HasPlant_101ce170.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void YkMyroom_CloseFurniture(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + (arg2 == 9u) * 0x144u + 0x4cu)) == 0u) goto L_101d3caf;
    ecx = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + (arg2 == 9u) * 0x144u + 0x4cu));
    *out_edx = (uint8_t)arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = YkFurniture_HasPlant(0u, XI_CAST(unsigned char *, ecx), (uint8_t)arg1 + (arg2 == 9u) * 0x51u, in_ebp, in_ebx, ecx, in_edi, in_edx, in_esi, (uint8_t)arg1 + (arg2 == 9u) * 0x51u, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = in_ecx;
    t3 = in_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101d3ca8;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((uint8_t)arg4 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg4;
        goto L_101d3ca8;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg4;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x35u);
    t5 = in_edx;
    t6 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + (arg2 == 9u) * 0x144u + 0x4cu));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x101d3b90u, t6, t4, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
    return;
L_101d3ca8: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (YkFurniture_Close(XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + (arg2 == 9u) * 0x144u + 0x4cu))), edx, edx, &pnx_callee_edx), 0u);
L_101d3caf: ;
    return;
}
