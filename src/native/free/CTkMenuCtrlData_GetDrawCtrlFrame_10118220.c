/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t CTkMenuCtrlData_GetDrawCtrlFrame(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t esi = 0u;
    uint32_t esp = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *sp0 = pnx_sp0 + (0);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    const uint32_t local = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));   /* original [esp + 4] after push ecx / push esi */


    uint32_t result;

    /* 10118227: call 0x10126500
       Original state before call:
         ecx = esi
         esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))
       No stack arguments; callee returns with bare ret.
    */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    result = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);

    /* 1011822c: mov dword ptr [esp + 4], eax */
    xi_st32(XI_PTR(unsigned char *, local) + (0), (uint32_t)(result));

    for (;;)
    {
        /* 10118230: mov eax, dword ptr [esp + 4] */
        result = xi_ld32(XI_PTR(unsigned char *, local) + (0));

        /* 10118234: test eax, eax / 10118236: je 0x1011824d */
        if (result == 0u)
        {
            *out_ebx = saved_ebx;
            *out_esi = saved_esi;
            *out_edi = saved_edi;
            *out_ebp = saved_ebp;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
            return 0u;
        }

        /* 10118238: lea eax, [esp + 4]
           1011823c: mov ecx, esi
           1011823e: push eax
           1011823f: call 0x10126520
           Original state before call:
             ecx = esi
             esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))
             one stack argument: local
             callee ends with ret 4
        */
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        result = CTkObList_GetNext(local, 0u, &pnx_callee_edx);

        /* 10118244: cmp word ptr [eax], 0
           10118248: jne 0x10118230
        */
        if (xi_ld16(XI_PTR(unsigned char *, result) + (0)) == 0u)
        {
            *out_ebx = saved_ebx;
            *out_esi = saved_esi;
            *out_edi = saved_edi;
            *out_ebp = saved_ebp;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
            return result;
        }
    }
    return 0u;
}
