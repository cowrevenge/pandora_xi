/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_CallFreeData_on_static_object_c_10258d10.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t DmsgText_CallFreeData_on_static_object_c(uint32_t ecx, uint32_t edx, uint32_t edx_entry, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
const uint32_t self = 0x10669444u;

    /*
       The original is:
         mov ecx, 0x10669444
         jmp 0x10257860

       This is a tail call.  ecx is forced to the global object, while edx is whatever
       the caller had on entry.  The callee at 0x10257860 may read edx if it is a
       fastcall/thiscall-style routine, and may clobber it; we must pass the original
       edx through unchanged before the jump so that, if the callee preserves edx,
       the caller observes the same edx value as the original guest code.
    */
    return (fs_free_owned_pointer(self, 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
    return 0u;
}
