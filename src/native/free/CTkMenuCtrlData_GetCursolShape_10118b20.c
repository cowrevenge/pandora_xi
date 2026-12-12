/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetCursolShape_10118b20.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t CTkMenuCtrlData_GetCursolShape(unsigned char *self, uint32_t ecx, uint32_t saved_ecx, uint32_t saved_esi, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
const unsigned char *sp0 = pnx_sp0 + (0);
    /* Original stack layout:
       [(uint32_t)(uintptr_t)(pnx_sp0 + (0))]      return address
       [(uint32_t)(uintptr_t)(pnx_sp0 + (-4))]    saved ecx / local node pointer
       [(uint32_t)(uintptr_t)(pnx_sp0 + (-8))]    saved esi
       The address passed to FUN_10126520 is [esp+4], i.e. (uint32_t)(uintptr_t)(pnx_sp0 + (-4)).
    */
    const unsigned char *frame = pnx_sp0 - (8);
    const uint32_t local = (uint32_t)(uintptr_t)(frame) + 4u;   /* corresponds to (uint32_t)(uintptr_t)(pnx_sp0 + (-4)) */
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    uint32_t eax;

    /* 10118b25: mov ecx, esi ; call 0x10126500
       The callee is thiscall-style with no stack arguments and a bare ret,
       so the caller pops nothing.
    */
    eax = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);

    /* 10118b2c: mov dword ptr [esp + 4], eax */
    xi_st32(XI_PTR(unsigned char *, local) + (0), (uint32_t)(eax));

    for (;;)
    {
        /* 10118b30: mov eax, dword ptr [esp + 4] */
        eax = xi_ld32(XI_PTR(unsigned char *, local) + (0));

        /* 10118b34: test eax, eax ; 10118b36: je 0x10118b50 */
        if (eax == 0u)
        {
            *out_esi = saved_esi;
            *out_ecx = saved_ecx;
            return 0u;
        }

        /* 10118b38: lea eax, [esp + 4]
           10118b3c: mov ecx, esi
           10118b3e: push eax
           10118b3f: call 0x10126520
           The callee takes one stack argument and ends with ret 4.
           It also expects ecx = this.
        */
        eax = CTkObList_GetNext(local, 0u, &pnx_callee_edx);

        /* 10118b44: cmp word ptr [eax], 2
           10118b48: jne 0x10118b30
        */
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 2u)
        {
            continue;
        }

        /* 10118b4a: mov eax, dword ptr [eax + 0xc] */
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (12));

        *out_esi = saved_esi;
        *out_ecx = saved_ecx;
        return eax;
    }
    return eax;
}
