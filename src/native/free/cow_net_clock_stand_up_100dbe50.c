/* native typed C, adopted from the vendor model half of vendor/cow_ffxi_disassembly/src/lifted/cow_100dbe50.c by tools/nativeize.py.
   The model names no Guest*, no guest accessor and no frame, and it compiles against our own
   types/classes.h and xi_native.h alone - so it is shipped as written rather than re-derived,
   and the marshalling stays in the shim, where the guest calls belong. */
#include "cow_net_clock_stand_up_100dbe50.h"

/* f_100dbe50 - stand the net clock up: publish the static object, clear it, seed its tick.

   The clock is one static block that the game reaches through a single global. This entry publishes
   it, zeroes it, calls the reset that seeds the two accumulator fields, takes the millisecond tick
   and stamps it as the clock's last-seen tick, clears the "alive" flag the pump raises, and lets
   f_100dc1f0 stamp the pair - after which the pump (f_100dbeb0) owns the object.

   Evidence
   - the object is static, not allocated ..... 0x100dbe51 `mov edi,0x10492db8` - the address is an
                                               immediate in the instruction, and it is the same one
                                               layout/addresses.h books as COW_ADDR_FRAME_NET_CLOCK_OBJ
   - the global is published before the clear  0x100dbe5d `mov dword ptr [0x10492e10],edi`, two
                                               instructions before the `rep stosd` at 0x100dbe63 that
                                               zeroes it, so a callee reached during the clear already
                                               sees the address; the conversion keeps that order
   - the clear is 0x16 dwords ................ 0x100dbe56 `mov ecx,0x16` / 0x100dbe5b `xor eax,eax` with
                                               the `rep stosd` - the 0x58 bytes that
                                               layout/structs.h's CowFrameNetClock covers, which is
                                               what makes the loop below derive its bound from the
                                               struct instead of repeating the count
   - the callee that seeds the accumulators ... 0x100dbe77 calls f_100dbe30 (in this cluster) with the
                                               two words pushed at 0x100dbe75-0x100dbe76, which are
                                               +0x10 and +0x0c of the pointer loaded at 0x100dbe6a; the
                                               callee is cdecl and this entry cleans them at 0x100dbe7c
   - the tick comes from an import ........... 0x100dbe7f calls 0x100dbe00, one instruction
                                               `jmp dword ptr [0x10329400]`, whose hint/name record
                                               reads timeGetTime (tools/cow/iat_slot.py). Bridged. Its
                                               eax is stored at +0x00 at 0x100dbe8a through the pointer
                                               loaded at 0x100dbe84 - so that load is also what edx
                                               holds when the entry returns
   - the alive flag starts cleared ........... 0x100dbe91 `mov dword ptr [eax+0x54],0` through the
                                               pointer loaded at 0x100dbe8c, the field f_100dbeb0
                                               raises once a frame
   - and the tick pair is stamped ........... 0x100dbe98 calls the converted f_100dc1f0
                                               (cow_stamp_net_clock_tick), the one code site its own
                                               ledger row records
   - eax is the tick with its low byte set .. 0x100dbe9d `mov al,1` writes AL alone over what that
                                               callee left in eax; returning a bare 1 would be a
                                               difference from the game, and cowdiff compares all of eax
   - the save block is real stack traffic .... 0x100dbe50 `push edi` and 0x100dbe9f `pop edi`, between
                                               which edi is the object pointer for the publish and the
                                               destination of the `rep stosd`
   - two callers ............................. 0x10011dc2 and 0x1010243a (tools/cow/owner_index.py
                                               0x100dbe50): the clock is stood up by the connection's
                                               own start path and by one other, and nothing else does

   Proof: tools/cow/cowdiff.py 0x100dbe50 - PASS on eax, edx, callee-saved, esp, memory writes (address,
   size, value, order - which is what pins the publish-before-clear order and the twenty-two zero stores
   individually) and calls out, with every generated instruction site reached.

   Name: cow_net_clock_stand_up (guess) - from what the entry does to the object. That the callers are
   the connection's start path is supported by the fields it resets and the vendor reading of the same
   global (meta/builds.json names it frame_net_clock); no scheduling claim is made for the second caller.
*/

/* What the reading decided, handed to the adapter, which owns the calls and the memory effects. Not a
   guest layout: it never appears in guest memory. It exists so that the four things the stand-up does
   to the clock are stated as decisions, in the order that makes the publish-before-clear meaningful. */
void cow_net_clock_stand_up(PnxNetClockStandUp* out)
{
    out->publish = COW_ADDR_FRAME_NET_CLOCK_OBJ; /* it is a static block, not an allocation */
    out->cleared = 1;                            /* nothing else in the image writes it but this entry */
    out->marked_alive = 0u;                      /* f_100dbeb0 raises it once a frame from here on */
}
