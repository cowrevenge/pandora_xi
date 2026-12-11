/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMarket_set_query_inner_step_101d7780.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_b_10104170.h"
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_101d76a0.h"
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_a_101040e0.h"

void YkWndAuctionMarket_set_query_inner_step(unsigned char *self, uint32_t arg0, uint32_t arg1, uint32_t sp0, uint32_t ebp, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx = arg0;
    uint32_t esi = arg1;
    uint32_t edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t target;
    const unsigned char *ptr_arg0 = pnx_sp0 + (4);
    /*
       Original first call:
         lea eax, [esp + 0x10]   ; after push ebx / push ebp / push edi, this is (uint32_t)(uintptr_t)(pnx_sp0 + (4))
         push eax
         push edi                ; 0
         push ebx
         mov ebp, ecx
         call 0x101d76a0

       0x101d76a0 is a thiscall with ecx = self and three stack arguments.
    */
    eax = (uint32_t)(uintptr_t)(YkWndAuctionMarket_set_query_inner_step_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, 0u, (uint32_t)(uintptr_t)(ptr_arg0), (uint32_t)(uintptr_t)(self), edx, &pnx_callee_ecx, &pnx_callee_edx));
    if (eax == 0u)
        return;

    for (;;)
    {
        /*
           Loop entry stack pointer is (uint32_t)(uintptr_t)(pnx_sp0 + (-4)) (push ebx) - 4 (push ebp) - 4 (push edi)
           - 4 (push esi), i.e. (uint32_t)(uintptr_t)(pnx_sp0 + (-16)).

           Therefore:
             [esp + 0x14] == [(uint32_t)(uintptr_t)(pnx_sp0 + (4))] == the original first stack argument slot.
             lea edx, [esp + 0x14] == (uint32_t)(uintptr_t)(pnx_sp0 + (4)).
        */
        ecx = eax - 2u;

        if (ecx <= 6u)
        {
            edx = (uint32_t)xi_ld8(XI_PTR(unsigned char *, 0x101d780cu + ecx));
            target = xi_ld32(XI_PTR(unsigned char *, 0x101d7800u + edx * 4u));

            if (target == 0x101d77bbu)
            {
                /*
                   101d77bb:
                     mov ecx, [esp + 0x14]   ; [(uint32_t)(uintptr_t)(pnx_sp0 + (4))]
                     push 0
                     push 0
                     and eax, 0xffff
                     push ecx
                     push eax
                     push esi
                     call 0x101040e0
                     add esp, 0x14
                */
                (YkWndAuctionMarket_set_query_inner_step_shared_step_a(esi, eax & 0xFFFFu, arg_0x4, 0u, 0u, &pnx_callee_eax), 0u);
            }
            else if (target == 0x101d77b7u)
            {
                /*
                   101d77b7:
                     push -1
                     jmp 0x101d77d7
                */
                YkWndAuctionMarket_OnKeyDown_shared_step_b(esi, eax & 0xFFFFu, 0xFFFFFFFFu, esi);
            }
            else
            {
                /*
                   101d77d5:
                     push 0
                     jmp 0x101d77d7
                */
                YkWndAuctionMarket_OnKeyDown_shared_step_b(esi, eax & 0xFFFFu, 0u, esi);
            }
        }
        else
        {
            /*
               101d77a6:
                 ja 0x101d77d5
               101d77d5:
                 push 0
                 jmp 0x101d77d7
            */
            YkWndAuctionMarket_OnKeyDown_shared_step_b(esi, eax & 0xFFFFu, 0u, esi);
        }

        /*
           101d77e6:
             lea edx, [esp + 0x14]   ; (uint32_t)(uintptr_t)(pnx_sp0 + (4))
             inc edi
             push edx
             push edi
             push ebx
             mov ecx, ebp
             call 0x101d76a0
        */
        edi++;
    eax = (uint32_t)(uintptr_t)(YkWndAuctionMarket_set_query_inner_step_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, edi, (uint32_t)(uintptr_t)(ptr_arg0), (uint32_t)(uintptr_t)(self), edx, &pnx_callee_ecx, &pnx_callee_edx));
        if (eax == 0u)
            break;
    }
}
