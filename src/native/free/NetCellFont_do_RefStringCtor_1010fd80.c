/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010fd80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_do_RefStringCtor_1010fd80.h"
#include "NetCellFont_RecorderAddHandler_1010fa30.h"
#include "NetCellFont_RefStringCtor_10109140.h"
#include "NetCellFont_Release_101090a0.h"

void NetCellFont_do_RefStringCtor(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    if ((XI_GLOBAL(uint32_t, 0x104e1708u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1708u));
        edx = in_edx;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
        *out_eax = arg2;
        xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-40)));
        t1 = (NetCellFont_RefStringCtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg2, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        if (xi_ld32(XI_PTR(unsigned char *, t1) + (4)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t1) + (4));
            edx = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t1) + (4));
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        }
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
        ebx = 3u;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
L_1010fdb8: ;
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
        if (edx != 0u)
        {
            if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != 0u)
            {
                ecx = 0u;
                esi = 5u;
L_1010fdce: ;
                if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                    ecx = ecx << 6u;
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                    ecx = ecx << 6u;
                    if ((uint8_t)eax <= 0x60u)
                    {
                        eax = (uint8_t)eax - 0x20u;
                    }
                    else
                    {
                        eax = (uint8_t)eax - 0x40u;
                    }
                    ecx = ecx | (eax & 0x3fu);
                    eax = eax & 0x3fu;
                    edx = edx + 1u;
                }
                if (esi != 1u)
                {
                    esi = esi - 1u;
                    goto L_1010fdce;
                }
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ecx));
            }
        }
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            edi = edi + 4u;
            goto L_1010fdb8;
        }
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-52)));
        t2 = (NetCellFont_RefStringCtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), arg1, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        if (xi_ld32(XI_PTR(unsigned char *, t2) + (4)) == 0u)
        {
            edx = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t2) + (4));
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        }
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        ebx = 3u;
L_1010fe23: ;
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
        if (edx != 0u)
        {
            if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != 0u)
            {
                edi = 5u;
L_1010fe37: ;
                t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) << 6u;
                xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t3));
                if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != 0u)
                {
                    eax = (t3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                    esi = t3;
                    if ((uint8_t)eax <= 0x60u)
                    {
                        eax = (uint8_t)eax - 0x20u;
                    }
                    else
                    {
                        eax = (uint8_t)eax - 0x40u;
                    }
                    t4 = (eax & 0x3fu) | esi;
                    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t4));
                    edx = edx + 1u;
                }
                if (edi != 1u)
                {
                    edi = edi - 1u;
                    goto L_1010fe37;
                }
            }
        }
        if (ebx != 1u)
        {
            ecx = ecx + 4u;
            ebx = ebx - 1u;
            goto L_1010fe23;
        }
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        *out_eax = arg3;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        t5 = (NetCellFont_RecorderAddHandler(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1708u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), 0u, arg3, arg4, in_ebp, ebx, edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), esi, in_ebp, ebx, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
        ebx = xi_ld32(pnx_sp0 + (-44));
        esi = xi_ld32(pnx_sp0 + (-48));
        edi = xi_ld32(pnx_sp0 + (-52));
    }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    return;
}
